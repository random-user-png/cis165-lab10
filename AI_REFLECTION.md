AI was not used in the completion of this assignment.

For array_min_max.cpp, I chose to compare values[i] to smallest_value and largest_value in two separate conditional statements. If I had instead chosen to use an if followed by an else, then if the first condition was not met because (values[i] < smallest_value) was false, it would execute the "else" code by default even if the two numbers are the same. This avoids redundancy, as if the compared numbers were equal, the value assignment wouldn't change anything.

The program 1 test with the array [8,3,12,3,6] found a smallest value of 3 and a largest value of 12, even after both variables first held the value of index 0, which is 8. This established that the variables smallest_value and largest_value could change their value when a more fitting value was found.

One thing I can now do myself is putting consecutive conditional statements in a single for loop. One thing I may still need to practice is comparing an array's values by index with a user-entered value.
