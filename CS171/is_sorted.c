/*
  Rose Dinh
  CS-171
  12/2/26
  is_sorted.c

  Goal: read numbers until ANY negative number is typed. Print Sorted
  if they were typed from smallest to largest (each number is at least
  as big as the one before it), otherwise print Not sorted. Use a
  function that returns 1 for sorted and 0 for not sorted.

  TODO:
    1. Above main, write int is_sorted(double v[], int n). Start
       with result = 1. Look at each pair v[i] and v[i + 1]; if
       v[i] is bigger than v[i + 1], set result to 0. Return result.
       (Stop the loop at i < n - 1 so v[i + 1] is always a real
       number.)
    2. In main, declare double v[100]. Read the numbers into v,
       counting them in n.
    3. If is_sorted(v, n) is 1, print Sorted. Otherwise print
       Not sorted.

  Compile with:
      cc is_sorted.c
  Run with:
      ./a.out

  Test cases:
      1 2 2 5 -1   ->  Sorted
      3 1 2 -1     ->  Not sorted
      7 -1         ->  Sorted
      1 2 3 2 -5   ->  Not sorted
      -1           ->  Sorted
*/

#include <stdio.h>

int fill_array(double array[]) {
  int i = 0;
  double x = 0;

  printf("Enter a number or a negative to quit: ");
  scanf("%lf", &x);

  while (x >= 0) {
    array[i] = x;
    ++i;

    printf("Enter a number or a negative to quit: ");
    scanf("%lf", &x);
  }
  return i;
}

int is_sorted(double array[], int n) {
  int smallest = 1;

  while (i < (n-1)) {
      if (array[i] > array[i + 1]) {
	smallest = 0;
      }
      ++i;
    }
    return smallest;
}

int main()
{
  // Declare Variables and Initialize
  double array[100];
  int i = 0;
  


  return 0;
}
