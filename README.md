# cis165-lab12
## Program Plan (array_min_max.cpp)
No manual user input. 
The program uses the current system time (time(0)) to seed the random number generator and fills a 5-element array with random integers
from -50 to 50.

### Inputs / Starting Data:
* **Variables & Arrays:**
  * SIZE: A constant integer set to 5 to define the array length.
  * values[SIZE]: An integer array that holds the 5 generated numbers.
  * largest and smallest: Integer variables initialized to the first array element (values[0]) to track the highest and lowest numbers.
  * i: A loop counter variable used to step through array indices.

### Loops & Checks
* **Array:**
* A for loop runs from index 0 to 4, assigning (rand() % 101) - 50 to each element in values.
* 
* **Comparisons & Checks:**
* A for loop starts at index 1 and checks every remaining element against largest and smallest.
* If values[i] > largest, it updates largest.
* If values[i] < smallest, it updates smallest.
* 
* **Output:**
* A for loop prints all 5 elements of values on one line, followed by the final largest and smallest values on separate lines.

### Pseudocode
1. Set constant SIZE = 5 and declare array values[SIZE].
2. Seed rand() using the current time.
3. Loop i from 0 to SIZE - 1: set values[i] = (rand() % 101) - 50.
4. Set largest = values[0] and smallest = values[0].
5. Loop i from 1 to SIZE - 1:
   - If values[i] > largest, set largest = values[i].
   - If values[i] < smallest, set smallest = values[i].
6. Loop i from 0 to SIZE - 1 and print each values[i].
7. Print largest and smallest.

### Required test cases - (array_min_max.cpp)
# Data	       -               Expected result              Test
[8,3,12,3,6]	                 Smallest 3; largest 12.      Verifies smallest and largest in positive values. Virified
[-8,-3,-12,-3,-6]	            Smallest -12; largest -3.    Verifies smallest and largest in negative values. Virified
[5,5,5,5,5]	                  Smallest 5; largest 5.       Verifies smallest and largest in same values. Virified
[-8,-3,0,-3,-6]               Smallest -8; largest 0.      Verifies smallest and largest in negative values plus cero. Virified
[-50,0,50,50,-50]             Smallest -50; largest 50.    Verifies smallest and largest in repeated extrema. Virified

-------------------------------------------------------------------------------------------------------------------------------------------

## Program Plan (count_less.cpp)
The program starts by seeding the random number generator with the current time (time(0)) and filling a 10-element array with random integers from 1 to 200. 
Then, it asks the user to enter one integer target value.

### Inputs / Starting Data:
* **Variables & Arrays:**
  * SIZE: A constant integer set to 10 to define the array length.
  * values[SIZE]: An integer array holding the 10 generated numbers.
  * target: An integer that stores the target number entered by the user.
  * count: An integer initialized to 0 that tracks how many elements are smaller than target.
  * i: A variable used to step through array indices.

### Loops & Checks
* **Array:**
* A for loop runs from index 0 to 9, assigning (rand() % 200) + 1 to each element in values.
* 
* **Comparisons & Checks:**
* After reading target, a for loop checks every element in values using if (values[i] < target). If true, count increases by 1.
* Using < instead of <= guarantees that numbers equal to target are not counted.
* 
* **Expected Output:**
* A for loop prints all 10 numbers in values on one line, followed by the target value and the final count with clear labels.

### Pseudocode
1. Set constant SIZE = 10, declare array values[SIZE], and set count = 0.
2. Seed rand() using the current time.
3. Loop i from 0 to SIZE - 1: set values[i] = (rand() % 100) + 1.
4. Prompt the user and read target.
5. Loop i from 0 to SIZE - 1:
   - If values[i] < target, add 1 to count.
6. Loop i from 0 to SIZE - 1 and print each values[i].
7. Print target and count.

### Required test cases - (count_less.cpp)
# Data	       -                       Expected result                        Test
[8,10,125,17,50,5,13,138,87,90],      target 10	2 values below target,       10 itself is excluded.
[8,10,125,17,50,5,13,138,87,90],      target 0	0 values below target,        All values above target.
[8,10,125,17,50,200,13,138,87,90],    target 200	10 values below target,     All values above target.
[8,10,125,17,50,5,13,138,87,90],      target 5	0 values below target,        All values above target.

## Explaining the Code

* **Why should minimum and maximum start with an actual array element?**  
Starting largest and smallest at values[0] guarantees that the baseline comes from the actual data set.
If you started at 0 instead, smallest would wrongly stay 0 when all array numbers are positive, and largest would wrongly
stay 0 when all array numbers are negative.

* **How do your for-loop bounds match the array sizes?**  
C++ arrays use zero-based indexing, so valid indices run from 0 up to SIZE - 1. Using for (int i = 0; i < SIZE; i++) visits every valid element (0 through 4 when SIZE = 5, and 0 through 9 when SIZE = 10) and stops right before reaching SIZE so it never reads out of bounds.
In array_min_max.cpp, the comparison loop starts at i = 1 because values[0] is already used as the initial baseline.

* **Why does the count use < rather than <=, and when is the counter initialized?**  
The condition uses < because the problem asks for elements *strictly* less than the target, meaning numbers equal to the target must be excluded.
The count variable is initialized to 0 before the counting loop starts so it begins from a clean slate.

* **What do your zero-match, all-match, and repeated-value tests check?**  
* **Zero-match test** (target = 5 on {8, 10, 125, ...}): Verifies the counter stays at 0 when no element is smaller than the target,
* including when the target equals the smallest number.
* **All-match test** (target = 200 on {8, 10, 125, ...}): Confirms the loop checks every single element up to the end of the array and reaches the full count (10).
* **Repeated-value test** ({8, 3, 12, 3, 6}): Checks that duplicate minimum or maximum values are handled cleanly without breaking comparisons or causing off-by-one errors.







