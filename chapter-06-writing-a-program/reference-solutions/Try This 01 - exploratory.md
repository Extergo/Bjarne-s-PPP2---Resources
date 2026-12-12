# Reference: first exploratory Try This (p186)

This task is a design investigation, not a demand to complete a production parser. Accept sketches that expose the complexity, not only the final recursive approach.

- For simple expression 12.5+2: tokens are one numeric token 12.5, plus operator, one numeric token 2; answer 14.5.
- Mixed precedence 2+3*4: recognize multiplication before addition; answer 14, not 20.
- More difficult input 1+2*3/4%5+(6-7*(8)): multiplication/division/remainder share precedence; parentheses form subexpressions. With integral arithmetic for the term, 2*3/4%5 is 1; 6-56 is -50; sum is -48. With floating-point arithmetic, % is not defined, so the chapter ultimately rejects/removes it until Chapter 7. The point is the structural problem, not a required numerical answer ignoring type.
- Invalid input 2+*3: legal tokens but not valid grammar. Invalid input 2&3: unsupported character for this calculator. Distinguish tokenizer errors from parser errors.
- Suggested test set: 2, 2+3*4, 2*3+4, (2+3)*4, 8-3-2, 8/4/2, 2+*3, 2&3, (2+3. Each should have a predicted behavior before implementation.
- Candidate brute-force vector rewrite: find tightest operator at a depth, replace operand-operator-operand triples with the result, repeat; careful handling of bounds, nested grouping, associativity, invalid tokens and malformed input becomes cumbersome. The chapter teaches a better structured approach next.
