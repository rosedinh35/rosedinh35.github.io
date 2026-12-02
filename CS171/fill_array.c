/*
  Rose Dinh
  CS-171
  12/2/26
  fill_array.c

  Goal: Highlight pass by reference by using a function to fill an array. Display
  the elements in the resulting array

  TODO:
    1. Create a function called fill_array that takes an array as an argument
       and returns the number of elements in the array
    2. Create variables array[] and n in main(). Call fill_array with array 
       and store the return result in n
    3. Create another function called print_array() that takes an array and the 
       number of elements in the array as arguments. Display the elements in the
       resulting array

  Compile with:
      cc fill_array.c
  Run with:
      ./a.out

  Test cases:
      1 2 2 5 -1  
      3 1 2 -1    
      7 -1        
      1 2 3 2 -5  
      -1          
*/

#include <stdio.h>

int fill_array(double array[]) {
  int i = 0;
  double user_input = 0;

  // Get user input
  printf("Enter a number or a negative to quit: ");
  scanf("%lf", &user_input);
  
  // While-loop to continue getting input
  while (user_input >= 0) {
    array[i] = user_input;
    ++i;
    
    printf("Enter a number or a negative to quit: ");
    scanf("%lf", &user_input);
  }
  return i;
}

int display_array(double array[], int n) {
  int i = 0;

  while (i < n) {
    printf("%lf\n", array[i]);
    ++i;
  }
}
  
int main()
{
  // Declare Variables and Initialize
  double array[100];
  //  int i = 0;
  int n = 0;
  // double user_input = 0; don't need because it is in the function above

  n = fill_array(array);
  // printf("There are %d in the array.\n", n);

  display_array(array, n);

  return 0;
}
