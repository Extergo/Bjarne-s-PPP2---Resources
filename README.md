# PPP2 Resources

Study resources for **Programming: Principles and Practice Using C++, 2nd edition** by Bjarne Stroustrup (PPP2).

The 2nd edition is still widely used, but its companion files have become hard to find. This repository collects the files you need to work through the book chapter by chapter: the source code the book asks for, the support header, and a short set of *Reader's Notes* for each chapter.

**You still need the book.** Nothing here replaces or reproduces the textbook. Page and section numbers refer to the printed 2nd edition. The 3rd edition (PPP3) is a different book with different code, so don't mix the two.

Each chapter also has one reference solution per exercise, and the notes end with short review answers. Try every task yourself first.

## Chapters

| Chapter | Folder | What's inside |
| --- | --- | --- |
| 6 · Writing a Program | [`chapter-06-writing-a-program/`](chapter-06-writing-a-program/) | Reader's Notes (PDF + LaTeX), calculator source stages, the Drill starter with its planted bugs, reference solutions |

More chapters will be added over time.

## Getting started

1. Install a C++ compiler: **clang++** (LLVM) or **g++** (GCC). On Windows, LLVM or MSYS2 both work. On macOS, run `xcode-select --install`. On Linux, use your package manager.
2. Clone or download this repository (green **Code** button → *Download ZIP*).
3. Open the chapter folder and read its `README.md` first.
4. Build one program at a time from inside the folder that holds it:

```sh
clang++ -std=c++17 calculator00.cpp -o calculator00
./calculator00
```

On Windows, give the output an `.exe` name (`-o calculator00.exe`) and run `.\calculator00.exe`.

Each chapter folder is self-contained. The `std_lib_facilities.h` header the book uses sits next to the code that needs it. It is the author's header with one labelled fix: the original fails to compile with clang++ on macOS and Linux.

## The Reader's Notes

Bjarne does the teaching; the notes don't repeat him. Each note is keyed to a printed page and is one of three kinds: **careful** (undefined behaviour, crashes, programs that seem to hang, files that differ from your book), **meant to happen** (a failure Bjarne built in on purpose, confirmed only after you've met it) and **your call** (a decision an exercise leaves to you).

## About the code

The chapter README says where each file comes from:

- **Official:** an author-published file, used unchanged.
- **Adapted:** an author-published file, lightly adjusted to match the printed 2nd edition.
- **Reconstructed:** rebuilt from the printed pages because the original download is no longer available.

Some book programs are **broken on purpose**. They lose input, wait for extra input or fail to compile, because the chapter teaches by fixing them. The README for each folder says which behavior is intended, so you can tell it apart from your own mistakes.

Every push is checked by an automatic build ([`.github/workflows/build.yml`](.github/workflows/build.yml)). The working programs and reference solutions must compile, and the Drill starters must *fail* to compile.

## Credits

The PPP2 book and its original example code are by Bjarne Stroustrup. Official support material: <https://www.stroustrup.com/programming_support.html>.

The Reader's Notes, reference solutions, reconstructions and organization are by [Xtergo](https://xtergo.net). They are independent study aids, not affiliated with or endorsed by the author or the publisher.
