Analysis: read two nonnegative integers n and k, with k<=n; choose permutations or combinations; return exact integer if representable; explain malformed input, range, invalid mode and arithmetic overflow. Distinguish order significance.
Design: main validates and selects. permutations multiplies k descending factors; combinations incrementally multiplies and divides by i with cancellation to avoid unnecessary overflow. mul checks representability. gcd handles exact cancellations.
Pseudo-code: read n,k -> validate -> read choice -> select function -> calculate exact integer -> print; on error give message and nonzero exit.
Tests: 60 3 p = 205320; 5 3 c = 10; 5 0 p = 1; 0 0 c = 1; 3 4 c fails; 100 50 c overflow; arbitrary choice rejected.
