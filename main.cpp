#include <iostream>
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
    }};


void EraToString(){}

void StatusToString(){}

void ComparePoems(){}

void SortPoems(){}

//انواع الشعر بناء على العصور
//العصر الجاهلي و العصر النبطي والعصر الحديث والعصر الاموي والعصر العباسي  والعصر الاندلسي والعصر العثماني

int main(){
    
    
    
    return 0;
}
