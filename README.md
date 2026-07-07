# fitness-tracker-cpp

One program, built eight times. This is a semester-long C++ course project written during my Object-Oriented Design course (spring 2025) and published here in July 2026, with instructor permission. It's a personal fitness tracker that was rebuilt at each stage of the course, each time using the newest concept we'd learned. The commit history follows the same order, so the repo reads as a C++ learning arc from first variables to a full OOP design.

| Version | Folder | What it added | Concept |
|---|---|---|---|
| 1 | `01-variables` | hardcoded stats, printed | variables, types, `cout` |
| 2 | `02-input-validation` | ask the user, reject bad input | `cin`, validation loops, stream state |
| 3 | `03-menu-loop` | add / print / exit menu | `while`, `switch`, program state |
| 4 | `04-functions` | same app, decomposed | functions, pass-by-reference, `const&` |
| 5 | `05-structs-arrays` | history of last 7 entries | `struct`, fixed arrays, shift-on-full |
| 6 | `06-dynamic-memory` | user picks the history size | `new[]` / `delete[]`, the heap |
| 7 | `07-parallel-arrays` | same feature, no struct | parallel arrays (i.e. why structs exist) |
| 8 | `08-oop-classes` | full rewrite as classes | encapsulation, constructors, destructor, `.h`/`.cpp` split |

The final version (`08-oop-classes`) is two classes: `HealthData` (one entry: weight, exercise, time) and `HealthTracker` (owns a heap-allocated history of entries, allocated in the constructor and released in the destructor).

## Build & run any version

Requires a C++17 compiler.

```bash
cd 08-oop-classes
g++ -std=c++17 *.cpp -o tracker
./tracker
```

Versions 1-7 are each a single `main.cpp`:

```bash
g++ -std=c++17 06-dynamic-memory/main.cpp -o tracker
```

---

Author: Daniel Crawford
