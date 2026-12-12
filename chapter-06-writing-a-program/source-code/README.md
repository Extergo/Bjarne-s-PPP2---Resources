# Source code for Chapter 6

These are the files the book names, matched to the printed 2nd edition. Programs that the book prints in full, such as the first attempts on pp. 179–181, aren't here: type those yourself from the page.

| File | Book | What it is |
|---|---|---|
| calculator00.cpp | §6.6, p. 203 | **Adapted.** Bjarne's first version, changed only so that `Token` matches the printed book. |
| calculator01.cpp | §6.7, p. 208 | **Reconstructed.** His download no longer exists, so this is rebuilt from the book's description. |
| calculator02_book_checkpoint.cpp | §§6.8–6.9, pp. 209–216 | **Reconstructed.** The program as printed by the end of the chapter. |
| calculator02buggy.cpp | Drill, p. 217 | **Adapted.** Bjarne's drill file, adjusted the same way. Every planted fault is still there. Keep an untouched copy. |
| std_lib_facilities.h | — | **Official**, with one labelled fix (below). |

Each file is a separate program, and each says at the top whether it is adapted or rebuilt.

```sh
clang++ -std=c++17 calculator00.cpp -o calculator00     # Windows: -o calculator00.exe
```

**The header fix.** The author's header switches on an old workaround when `__GNUC__ < 5`. clang also reports `__GNUC__` as 4, so on macOS and Linux the original fails to compile with clang++. Line 48 adds `&& !__clang__`, with a comment saying so. Nothing else is changed.

Original source: <https://www.stroustrup.com/programming_support.html>
