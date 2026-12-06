# Chapter 6: code to use with the printed book (PPP2)

All needed filenames and the header are in this directory. Use these copies instead of searching for calculator code of an unknown edition. The physical scan is the teaching authority; these are scan-matched companion source files, not unmodified official downloads.

| File | Read with | Status |
| --- | --- | --- |
| calculator00.cpp | §6.6 pp203–205 | Scan-aligned adaptation of author-hosted first version; intentionally loses tokens. |
| calculator01.cpp | §6.7 p208 | Reconstructed from scan because the named direct download is unavailable; intentionally waits for lookahead. |
| calculator02_book_checkpoint.cpp | §§6.7–6.9, pp209–216 | Reconstructed historical book checkpoint; preserves remaining control-flow limitations. |
| calculator02buggy.cpp | Drill p217 | Scan-aligned adaptation of official purposely broken drill; exactly five seeded compile faults and three logic faults retained. This is the starter, not a solved drill. |
| std_lib_facilities.h | Book includes | Author-provided PPP2 C++11 support header, with one labelled compatibility fix (line 50) so it also builds with clang++ on macOS and Linux. Nothing else changed. |

Build one program at a time from this directory (Windows example, with clang++ installed):

    clang++ -std=c++17 calculator00.cpp -o calculator00.exe
    .\calculator00.exe

A recent GCC compiler may instead use g++ with the same flags. C++14/17 mode can be needed for current system standard-library headers; book code itself is written in the C++11/14 style.

The files are deliberately imperfect as the chapter progresses. Do not replace a broken checkpoint with an unrelated online final calculator. Record the exact input, observed output, intended behavior and your hypothesis. Use calculator02buggy.cpp only when you begin the drill. Make a private working copy before editing it, and keep the original. If your terminal is waiting for input, follow the chapter's intentional test sequences rather than assuming the program froze. Some historical checkpoints call keep_window_open() after terminating; the program may ask for another character.

Source: https://www.stroustrup.com/programming_support.html (the author's second-edition support page). The surrounding companion distinguishes authentic support header, adapted source and reconstructed checkpoints. No later edition is used.

## Expected historical behavior and compiler diagnostics

- calculator00 uses the p203 program with no equals prefix. The p205 version adds an equals to distinguish output; this is a display-only change, not a parser repair. For the p205 comparison, label observed results on paper or add the prefix in a separate working copy.
- calculator01 preserves one-token lookahead but sometimes waits for future input. A displayed answer belongs to the previous completed expression. A partial equals prefix is not a result.
- The p209 checkpoint can print a correct value and then fail when q follows the print token; q alone exits normally. Try 2;q and observe =2 then primary expected, nonzero exit. Later drill commands are = and x, with the same inherited limitation. Complete the five printed drill steps and the separate companion checkpoint on handbook p19 before extending the calculator.
- EOF has been observed to trigger Bad token; the historical read can fail without a check, so this outcome is not guaranteed. These files are not robust EOF-handling examples. See handbook p20.
- With compiler warnings enabled, Token{ch} may warn about an omitted value field (the omitted scalar is zero-initialized); some functions may warn about not returning after calling the legacy error() helper because the compiler cannot infer the helper always throws. Counts and exact wording vary. The two warning types are not seeded drill faults. Fatal diagnostics in calculator02buggy.cpp are intentional.
- Compiler suggested names are guesses. Check scope and declaration/definition correspondence, and fix the first independent error before interpreting cascaded diagnostics.

The companion command repair does not reject all malformed expression sequences: 2 3=x can print =3; =x can print =0; ending input immediately after 2= can lead to a failed read. These are documented residual prototype limitations, not additional planted faults or problems with Exercises 2–3. Do not silently change the historical source. Use meaningful indentation when editing; indentation alone does not control C++ statement scope.
