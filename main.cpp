
//انواع الشعر بناء على العصور
//العصر الجاهلي و العصر النبطي والعصر الحديث والعصر الاموي والعصر العباسي  والعصر الاندلسي والعصر العثماني
#include <iostream>
#include <vector>
#include "Poem.h"

using namespace std;

void printPoemList(const vector<Poem>& poems, const string& label) {
    cout << "=== " << label << " ===" << endl;
    for (size_t i = 0; i < poems.size(); ++i) {
        cout << (i + 1) << ". " << poems[i].NameOfPoem
             << " | Title: " << poems[i].Title
             << " | Era: " << poems[i].eraToString()
             << " | Status: " << poems[i].statusToString()
             << " | Lines: " << poems[i].NumberOfVerses
             << " | Muallaqa: " << (poems[i].IsItMuallaqat ? "Yes" : "No")
             << endl;
    }
    cout << endl;
}

int main() {
    vector<Poem> poems;

    // 1. نفس العصر (Abbasid) ولكن اسم مختلف لاختبار الترتيب الأبجدي عند تساوي العصر
    poems.push_back(Poem(
        "Al-Mutanabbi",
        Era::Alabasi,
        "On the Worth of People",
        "Al-Tawil",
        "D",
        42,
        MemorizationStatus::Memorized,
        false
    ));

    // 2. عصر أحدث (Modern) لاختبار أن الترتيب يبدأ بالعصر أولاً حتى لو الاسم يسبق أبجدياً
    poems.push_back(Poem(
        "Ahmad Shawqi",
        Era::Modern,
        "Remembrance of Andalusia",
        "Al-Kamil",
        "M",
        65,
        MemorizationStatus::InProgress,
        false
    ));

    // 3. عصر أقدم (Jahiliy) ومعلّقة لاختبار تقدم العصر الأقدم وحالة UnRead
    poems.push_back(Poem(
        "Imru' al-Qais",
        Era::Jahiliy,
        "Stop and Weep",
        "Al-Tawil",
        "L",
        81,
        MemorizationStatus::UnRead,
        true
    ));

    // 4. نفس العصر (Abbasid) واسم يسبق Al-Mutanabbi أبجدياً
    poems.push_back(Poem(
        "Abu Nuwas",
        Era::Alabasi,
        "Wine Poem",
        "Al-Basit",
        "R",
        24,
        MemorizationStatus::Memorized,
        false
    ));

    printPoemList(poems, "Before Sorting");

    sortPoems(poems);

    printPoemList(poems, "After Sorting (By Era, then Name)");

    return 0;
}