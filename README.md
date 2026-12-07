# cis165-lab10

CIS-165-B030

array_min_max.cpp will use a for loop to generate an array using rand(), with values possibly ranging from 0 to 16. smallest_value and largest_value are both initialized as the first value in the array. Next, a for loop is used to compare each subsequent value in the array with smallest_value and largest_value. If an even smaller or larger value in comparison is found, it overwrites the previous value in the appropriate variable.

count_less.cpp will use a for loop to generate an array using rand(), with values possibly ranging from 0 to 16. The variable "counter" is initialized as 0, then the program asks the user to input a target value to compare the array's values to. A for loop compares each of the array's values to the user-entered target value, and each time a smaller value is found, counter is incremented. At the end, the final value of the counter is displayed.

|Test / data|Expected result|Actual result|
|-|-|-|
|Program 1: [8,3,12,3,6]|Smallest 3; largest 12.|Smallest 3; largest 12.|
|Program 1: [-8,-3,-12,-3,-6]|Smallest -12; largest -3.|Smallest -12; largest -3.|
|Program 1: [5,5,5,5,5]|Smallest 5; largest 5.|Smallest 5; largest 5.|
|Program 2: [8,10,125,17,50,5,13,138,87,90], target 10|2 values below target; 10 itself is excluded.|2 values below target; 10 itself is excluded.|
|Same Program 2 array, target 0|0 values below target.|0 values below target.|
|Same Program 2 array, target 200|10 values below target.|10 values below target.|
|Program 1: [1,2,3,4,5]|Smallest 1; largest 5.|Smallest 1; largest 5|
|Program 2: [1,2,3,4,5,6,7,8,9,10], target 5.|4 values below target; 5 itself is excluded.|4 values below target.|
|Program 1: random array|[0,16,5,10,10]|Smallest 0; largest 16. Random generation is restored.|
|Program 2: random array|[9,10,16,8,13,7,10,16,16,8]|3 values below the target of 9. Random generation is restored.|

Minimum and maximum should start with an actual array element because the first array element is the first value that other values are compared to. The smallest or largest value may even be the first value in the array.

The for-loop bounds match the array sizes because the second part between the parentheses of the for loop specifies that the loop iterates as long as the condition of i < SIZE is met.

The count use < rather than <= because the former only checks if a number is less than another, while the latter also agrees if the two compared numbers are equal. The counter initialized after the array is generated and before the user enters a target value.

The zero-match tests check that if none of the array's values are smaller than the target, the counter will remain at 0. The all-match tests check if all of the array's values are smaller than the target, the counter will count up to the array's size. The repeated-value tests check that whatever comparison is made using the first index of the array is also made for each other index.
