# S30C MP Earl

# Program Output (Correctness check and examples of when the program fails)
example input from canvas specs

3

0.0, 62.5, 10.1

60.0, 122.3, 5.5

30.0, 160.7, 7.8

expected output:

2

3

5

actual output:
<img width="1611" height="826" alt="image" src="https://github.com/user-attachments/assets/e1658a4b-7efe-40d5-9f27-b2d090300a64" />
Correct

example of my own input + cases wherein the program fails (out of scope cases) (note: i didn't write any error handling for inputs that result in issues)

4

12.0, 1320.0, 31.0

0.0, 1000000000000.0, 1.0 //number too big; results in overflow (i stored results as int which in c is 32bit, i.e. 2billion max)

0.0 -100000.0, 1.0 //negative number; undefined/unexpected results

0.0, 0.0, 1.0

expected

12 //(1320 - 12)/31 * 1000 / 3600 = 11.72 --> 12 rounded to nearest int

277777777777.777..8 // > 2 billion

??? //not defined

0

Actual:

<img width="1338" height="637" alt="image" src="https://github.com/user-attachments/assets/f22c2a3f-f170-4cde-9638-fd9ebdcbcf73" />
mostly correct; negative and number too big are wrong and that's by design (I didn't add any error handling, instructions on error handling weren't part of the specs so i just decided to let the program execute even after invalid inputs were met)



# Performance Result:

(See test time.c)

sample size is 30; can be set in the CONSTANTS in See test time.c

10, 100, 1000, 10000 (from specs)

10: 0.000000s

100: 0.000000s

1000: 0.000000s

10000: 0.000000s

(tested with time.h)

BONUS results (not part of specs cuz I wanted to do a sanity check that my program wasn't just broken and that I was actually timing results) (sample size of 1000 instead of 30)

100000: 0.125000s

1000000: 1.279000s


Analysis:

Assembly is unbelievably fast. For all 5 of the given test cases from the specs (10, 100, 1000, 10000), the average time taken (measured by time.h clock) was 0. It wasn't until 100000 did I see the program take an actually tangible amount of time.

Though this was somewhat(?) expected; this program is O(N) since we just iterate through the loop given input size y - number of cars.


# DEMO VIDEO:
https://youtu.be/8nSTPxxlh4o
