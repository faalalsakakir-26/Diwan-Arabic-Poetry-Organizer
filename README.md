# Diwan Arabic Poetry Organizer

A command-line **C++** application for organizing Arabic poetry collections, tracking memorization progress, filtering Mu'allaqat, and viewing Diwan statistics.

---

## Features

* **Sample Dataset (`seedSamplePoems`):** Seeds initial poems on startup or reload, including works by Imru' al-Qais, Al-Shanfara, Abu Tammam, and Ibn Zaydun.
* **Structured Classifications (`Poem.h`):**
  * **Era (`enum class`):** `Alabasi`, `Alandlsi`, `Nabataean`, `Jahiliy`, `TheEarlyIslamicPeriod`, and `Modern`.
  * **Memorization Status (`enum class`):** `UnRead`, `InProgress`, and `Memorized`.
* **Sorting Utilities (`comparePoems` & `sortPoems`):** Sorts `std::vector<Poem>` via `std::sort` by `era` first, then `NameOfPoem`.
* **Interactive Menu (`mainMenu`):**
  1. Add a New Poem (`addPoem`)
  2. Display All Poems (`displayAllPoems`)
  3. Search by Poet (`searchByPoet`)
  4. Search by Meter (`searchByMeter`)
  5. Search by Rhyme Letter (`searchByRhyme`)
  6. Display Mu'allaqat (`displayMuallaqat`)
  7. Update Memorization Status (`updateStatus`)
  8. Display Diwan Statistics (`displayStats` & `getTotalMemorizedLines`)
  9. Reload Sample Poems (`seedSamplePoems`)
  0. Exit

---

## Project Structure

```text
Diwan-Arabic-Poetry-Organizer/
├── Poem.h      # Era and MemorizationStatus enums, Poem class, and sorting helpers
├── main.cpp    # Menu loop, sample data, status updates, and Diwan statistics
└── README.md   # Project documentation
