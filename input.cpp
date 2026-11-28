//Input-adding-displaying poems
#include <iostream>
#include <string>
#include <sstream>
#include <vector>
#include "Poem.h"
using namespace std;

const string ERA_NAMES[]={ "Abbasid","Andalusian","Nabataean","Jahili","Early Islamic","Modern" };
const int NUM_ERS=6;

//Reads an integer between low and high,Asks again if the input is not a number or outside the range.return the number
int readInt(const string& prompt,int low,int high){

string input;
int number;
while(true){
cout<<prompt;
if (!getline(cin,input)) return low;
istringstream stream(input);
char extra;
if(stream>>number && !(stream>>extra) && number>=low &&number<=high)
return number;
cout<<"Invalid input,Enter a number from"<<low<<"to"<<high<<".\n";              
}
}
//Reads a line of text.Ask again if the line is empty or only spaces.
string readText(const string &prompt){
string text;
while(true){
    cout<<prompt;
if (!getline(cin,text)) return "";
if(text.find_first_not_of(" \t") !=string::npos )
return text;
cout<<"this field cannot be empty.\n";
}
}
//asks the user for all poem information builds a poem and adds it to the list
void addPoem(vector<Poem>& poems){
    string PoetName=readText("Poet name :");
    cout<<"Era: \n";
    for(int i=0;i<NUM_ERS;i++){
        cout<<"  "<<(i+1)<<"."<<ERA_NAMES[i]<<"\n"; 
    }
        int eraChoice=readInt("Choose era: ",1 ,NUM_ERS);
//the menu starts at 1 but the enum start at 0,so we subtract 1

Era era=static_cast<Era>(eraChoice - 1);//static cast converts the int into an Era value 
    
    string title= readText("poem title or first line(Matla):");
    string meter=readText("Mater(Bahr):");
    string rhyme=readText("Rhym (Qafiyah):");
    int verses=readInt("Number of lines(Bayt): " , 1,1000);
    bool isMuallaqa =(readInt("Is it a Mullaqa?(1 Yes,0 No):", 0,1)==1);

    Poem p(PoetName,era,title,meter,rhyme,verses,MemorizationStatus::UnRead,isMuallaqa);

    poems.push_back(p);
    sortPoems(poems); //keep the list ordered
    cout<<"poem added successfully.\n";
    }
void displayAllPoems(const vector<Poem>& poems){
if(poems.empty()){
    cout<<"No poems yet.\n";
    return ;
}
cout<<"\nALL poems (sorted by era,then poet name):\n\n";
for(size_t i=0;i<poems.size();i++){
    cout<<(i+1)<<" ."<<poems[i].NameOfPoem<<" | "<<poems[i].eraToString()<<"\n"<<"Title:"<<poems[i].Title<<"\n"
    <<"Bahr:"<<poems[i].PoeticMeter<<"| Qafiyah:"<<poems[i].Rhyme<<"| Bayt: "<<poems[i].NumberOfVerses<<"\n"
    <<"Muallaqa :"<<(poems[i].IsItMuallaqat ? "yes" : "No")<<" | Status :"<< poems[i].statusToString()<<"\n\n";
}
cout<<"Total poems :"<< poems.size()<<"\n";
}
int main(){
    vector<Poem> poems;
    int choice;
    do{
        cout<<"\n1. Add poem \n2. Display all\n0.Exit\n";
        choice=readInt("Your choice: " ,0,2);
        if(choice==1)
            addPoem(poems);
            else if(choice==2) displayAllPoems(poems);
    } while(choice!=0);
    return 0;
}
