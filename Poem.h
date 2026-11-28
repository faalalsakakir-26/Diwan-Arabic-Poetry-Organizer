#ifndef POEM_H
#define POEM_H
#include <string>
#include <vector>
#include <algorithm>
using namespace std;

enum class Era {
 Alabasi,
    Alandlsi,
    Nabataean,
    Jahiliy,
    TheEarlyIslamicPeriod,
    Modern
};
enum class MemorizationStatus{
    UnRead,
    InProgress,
    Memorized
};
class Poem{
    public :
    string NameOfPoem;
    Era era;
    string Title;
    string PoeticMeter;
    string Rhyme;
    int NumberOfVerses;
    MemorizationStatus  memorizationStatus;
    bool IsItMuallaqat;
         Poem(string NameOfPoem,
         Era era,
         string Title,
         string PoeticMeter,
         string Rhyme,
         int NumberOfVerses,
         MemorizationStatus memorizationStatus,
         bool IsItMuallaqat = false)
    {
         this-> NameOfPoem = NameOfPoem;
         this-> era = era;
         this-> Title = Title;
         this-> PoeticMeter = PoeticMeter;
         this-> Rhyme = Rhyme;
         this-> NumberOfVerses = NumberOfVerses;
         this->memorizationStatus = memorizationStatus;
         this-> IsItMuallaqat = IsItMuallaqat ;
    }

string eraToString(){
   switch(era){
   case Era::Alabasi:
   return "العباسي";

   case Era::Alandlsi:
   return "الأندلسي";

   case Era::Jahiliy:
   return "الجاهلي";
   
   case Era::Nabataean:
   return "النبطي";
   
   case Era::TheEarlyIslamicPeriod:
   return "صدر الإسلام";

   case Era::Modern:
   return "الحديث";

   default :
   return "UnKnown";

   }}

string statusToString(){

switch(memorizationStatus){

    case MemorizationStatus:: UnRead:
    return "Un read";

    case MemorizationStatus:: InProgress:
    return "In progress";

    case MemorizationStatus:: Memorized:
    return "Memorized";

    default :
    return "UnKnown";
}}
};

bool comparePoems(const Poem& a, const Poem& b){
if(a.era != b.era)
    return a.era < b.era;
else 
    return a.NameOfPoem < b.NameOfPoem;

}

void sortPoems(vector<Poem>& poems){
    sort(poems.begin(),poems.end(),comparePoems);

}


#endif