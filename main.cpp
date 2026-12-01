#include <iostream>
#include <vector>
#include <string>
#include <limits>
#include "Poem.h"

using namespace std;

int readInt(const string& prompt, int low, int high);
string readText(const string& prompt);
void addPoem(vector<Poem>& poems);
void displayAllPoems(const vector<Poem>& poems);
void printPoem(const Poem& poem);
void searchByPoet(const vector<Poem>& poems);
void searchByMeter(const vector<Poem>& poems);
void searchByRhyme(const vector<Poem>& poems);
void displayMuallaqat(const vector<Poem>& poems);

void seedSamplePoems(vector<Poem>& poems) {
poems.clear();

poems.emplace_back(
    "Imru' al-Qais",
    Era::Jahiliy,
    "Mu'allaqat Imru' al-Qais",
    "Al-Tawil",
    "L",
    12,
    MemorizationStatus::Memorized,
    true
);

poems.emplace_back(
    "Al-Shanfara",
    Era::Jahiliy,
    "Lamiyyat al-'Arab",
    "Al-Tawil",
    "L",
    9,
    MemorizationStatus::InProgress,
    false
);

poems.emplace_back(
    "Abu Tammam",
    Era::Alabasi,
    "Ode on the Conquest of Amorium",
    "Al-Kamil",
    "B",
    15,
    MemorizationStatus::UnRead,
    false
);

poems.emplace_back(
    "Ibn Zaydun",
    Era::Alandlsi,
    "Elegy for Cordoba",
    "Al-Basit",
    "N",
    10,
    MemorizationStatus::Memorized,
    false
);
}void updateStatus(vector<Poem>& poems) {
if (poems.empty()) {
cout << "\nNo poems available in the Diwan yet.\n";
return;
}

cout << "\n--- Select a Poem to Update Memorization Status ---\n";
for (size_t i = 0; i < poems.size(); ++i) {
    cout << (i + 1) << ". " << poems[i].Title
         << " (" << poems[i].NameOfPoem << ") - Current: "
         << poems[i].statusToString() << "\n";
}

int idx = readInt("Enter poem number (0 to cancel): ", 0, static_cast<int>(poems.size()));
if (idx == 0) {
    cout << "Update cancelled.\n";
    return;
}

cout << "\nSelect New Status:\n";
cout << "1. UnRead\n";
cout << "2. InProgress\n";
cout << "3. Memorized\n";
int choice = readInt("Choice: ", 1, 3);

if (choice == 1) {
    poems[idx - 1].memorizationStatus = MemorizationStatus::UnRead;
} else if (choice == 2) {
    poems[idx - 1].memorizationStatus = MemorizationStatus::InProgress;
} else {
    poems[idx - 1].memorizationStatus = MemorizationStatus::Memorized;
}

cout << "Status updated successfully to: " << poems[idx - 1].statusToString() << "\n";
}int getTotalMemorizedLines(const vector<Poem>& poems) {
int totalLines = 0;
for (const auto& poem : poems) {
if (poem.memorizationStatus == MemorizationStatus::Memorized) {
totalLines += poem.NumberOfVerses;
}
}
return totalLines;
}

void displayStats(const vector<Poem>& poems) {
int totalPoems = static_cast<int>(poems.size());
int totalAllVerses = 0;
int muallaqatCount = 0;
int unReadCount = 0;
int inProgressCount = 0;
int memorizedCount = 0;

for (const auto& poem : poems) {
    totalAllVerses += poem.NumberOfVerses;
    if (poem.IsItMuallaqat) {
        ++muallaqatCount;
    }
    if (poem.memorizationStatus == MemorizationStatus::UnRead) {
        ++unReadCount;
    } else if (poem.memorizationStatus == MemorizationStatus::InProgress) {
        ++inProgressCount;
    } else if (poem.memorizationStatus == MemorizationStatus::Memorized) {
        ++memorizedCount;
    }
}

int memorizedVerses = getTotalMemorizedLines(poems);

cout << "\n==================== DIWAN STATISTICS ====================\n";
cout << "Total Poems             : " << totalPoems << "\n";
cout << "Total Verses            : " << totalAllVerses << "\n";
cout << "Mu'allaqat Count        : " << muallaqatCount << "\n";
cout << "Memorized Poems         : " << memorizedCount << "\n";
cout << "In-Progress Poems       : " << inProgressCount << "\n";
cout << "UnRead Poems            : " << unReadCount << "\n";
cout << "Memorized Poem Verses   : " << memorizedVerses << "\n";
cout << "==========================================================\n";
}void mainMenu(vector<Poem>& poems) {
int choice;
do {
cout << "\n================ DIWAN ARABIC POETRY ORGANIZER ================\n";
cout << "1. Add a New Poem\n";
cout << "2. Display All Poems\n";
cout << "3. Search by Poet\n";
cout << "4. Search by Meter\n";
cout << "5. Search by Rhyme Letter\n";
cout << "6. Display Mu'allaqat\n";
cout << "7. Update Memorization Status\n";
cout << "8. Display Diwan Statistics\n";
cout << "9. Reload Sample Poems\n";
cout << "0. Exit\n";
cout << "===============================================================\n";

    choice = readInt("Enter your choice: ", 0, 9);

    switch (choice) {
        case 1:
            addPoem(poems);
            break;
        case 2:
            displayAllPoems(poems);
            break;
        case 3:
            searchByPoet(poems);
            break;
        case 4:
            searchByMeter(poems);
            break;
        case 5:
            searchByRhyme(poems);
            break;
        case 6:
            displayMuallaqat(poems);
            break;
        case 7:
            updateStatus(poems);
            break;
        case 8:
            displayStats(poems);
            break;
        case 9:
            seedSamplePoems(poems);
            cout << "Sample poems loaded successfully.\n";
            break;
        case 0:
            cout << "Exiting Diwan Arabic Poetry Organizer. Goodbye!\n";
            break;
        default:
            cout << "Invalid choice.\n";
            break;
    }
} while (choice != 0);
}

int main() {
vector<Poem> diwan;
seedSamplePoems(diwan);
mainMenu(diwan);
return 0;
}