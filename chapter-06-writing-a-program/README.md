# Chapter 6 · Writing a Program

PPP2, printed pages 173–220. The chapter builds a desk calculator step by step: tokens, grammars, recursive parsing and a token stream with one-token lookahead.

## What's here

| Path | What it is | When to use it |
| --- | --- | --- |
| [`source-code/`](source-code/) | The calculator files the book asks for, plus `std_lib_facilities.h` | Whenever the book names a calculator file. **Read [`source-code/README.md`](source-code/README.md) first.** |
| [`handbook.pdf`](handbook.pdf) | 21-page study handbook: explanations, checkpoints, review-question prompts and exercise starting points (no solutions) | Beside the book, when a section needs more explanation. |
| [`handbook.html`](handbook.html) | The same handbook as a web page | Open it from your downloaded copy. Its links to the code then work. GitHub shows HTML as source text, so it won't render here. |
| [`examples/`](examples/) | 10 small standalone programs, one per handbook checkpoint | When a concept is new: run it, predict the output, then change it. |

## Suggested path

1. Read the chapter in the book. Use the handbook alongside it. Its page headings name the book sections and printed pages they cover.
2. When the handbook reaches a checkpoint, build and run the matching program in `examples/`.
3. When the book reaches a calculator version, use the matching file in `source-code/`:

   | Book | File | Expected behavior |
   | --- | --- | --- |
   | §6.6, pp203–205 | `calculator00.cpp` | First version. **Loses tokens on purpose.** |
   | §6.7, p208 | `calculator01.cpp` | Second version. Keeps tokens but may **wait for more input** before printing. |
   | §§6.7–6.9, pp209–216 | `calculator02_book_checkpoint.cpp` | Book checkpoint with print `;` and quit `q`. `2;q` prints `=2`, then reports `primary expected`. That flaw is in the book. |
   | Drill, p217 | `calculator02buggy.cpp` | Drill starter. **Does not compile on purpose**: 5 compile errors and 3 logic errors to find. |

4. After Drill step 5, do the extra command-loop checkpoint in the handbook (p19) before Exercises 2 and 3. Handbook pp20–21 cover safe input and range checks if you need them.
5. Keep notes for every run: what you typed, what you predicted, what happened and why.

Make a copy of a file before you edit it, especially `calculator02buggy.cpp`, so you can always go back to the original.

## Building

From inside `source-code/` or `examples/`:

```sh
clang++ -std=c++17 calculator00.cpp -o calculator00
./calculator00
```

On Windows, use `-o calculator00.exe` and run `.\calculator00.exe`. `g++` takes the same flags.

When a program seems to hang, it is usually waiting for input. The book's calculators read until they see a full expression. Some versions call `keep_window_open()` and ask for one more character before they exit.

## Sources

- Book: *Programming: Principles and Practice Using C++*, 2nd edition, Chapter 6. You need your own copy.
- `std_lib_facilities.h`: the author's PPP2 support header, from <https://www.stroustrup.com/programming_support.html>.
- Calculator files: adapted from the author's published examples, or reconstructed from the printed pages. Each file's header comment says which.
- Handbook and `examples/`: original study material by Xtergo.
