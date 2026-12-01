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

string eraToString() const{
   switch(era){
   case Era::Alabasi:
   return "Alabasi";

   case Era::Alandlsi:
   return "Alandlsi";

   case Era::Jahiliy:
   return "AL-Jahiliy";
   
   case Era::Nabataean:
   return "Nabataean";
   
   case Era::TheEarlyIslamicPeriod:
   return "The Early Islamic Period";

   case Era::Modern:
   return "Modern";

   default :
   return "UnKnown";

   }}

string statusToString() const{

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

inline bool comparePoems(const Poem& a, const Poem& b){
if(a.era != b.era)
    return a.era < b.era;
else 
    return a.NameOfPoem < b.NameOfPoem;

}

inline void sortPoems(vector<Poem>& poems){
    sort(poems.begin(),poems.end(),comparePoems);

}


#endif
