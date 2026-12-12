# Drill reference, stage by stage

Each snapshot is separate and intentionally represents one stage of p217. Build one at a time; the first starter fails compilation as designed. Keep this folder out of student handouts. Original author-hosted starter is archived privately in the research vault; the scan-aligned starter given to learners preserves eight inserted defects.

- 00: unchanged scan-aligned starter.
- 01a: compile repair only; add missing c to class, qualify member get, close malformed string, close term call, declare accumulator val. Expect wrong behavior from three remaining logic defects.
- 01b: fix seeded logic faults: restore digit 8 case; add break after multiplication; use -= in subtraction. The source's quit-after-print problem survives because it was not one of the three planted faults.
- 02: q becomes x in tokenizer and main.
- 03: semicolon becomes equals in tokenizer and main; printed result label stays equals.
- 04: add required one-time greeting.
- 05: expand greeting with operators, grouping, print and exit.
- 06: separately labeled supplemental control-flow correction, after book steps. When print is consumed, print and return to the command loop, allowing a following x to quit. Do not grade this extra defect as a failure to find the eight planted faults.

Build (Windows, from this folder): clang++ -std=c++17 05-improved-greeting.cpp -o drill.exe

For pedagogical demonstration, show 01a wrong behavior: starting with 8 -> Bad token, 7-2 -> 9 (then separate historical quit flaw), 2*3 -> primary expected. Compare 01b repaired arithmetic. In the exact historical stage entering x immediately after printing still reaches primary(); stage 06 fixes this. This is why tests preserve both expected console results and exit codes.
