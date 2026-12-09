/*
  Rose Dinh
  CS-171
  12/9/26

  Goal: Print the cost as a whole number, or the
  message Too heavy
*/

#include <stdio.h>

int main()
{
  // Declare Variables and Initialize
  double x = 0;

  // Get user input
  printf("Enter package weight in pounds: ");
  scanf("%lf", &x);

  // If-else statements
  if (x <= 1) {
    printf("5\n");
  } else if (x > 1 && x <= 5) {
    printf("8\n");
  } else if (x > 5 && x <= 20) {
    printf("15\n");
  } else if (x > 20) {
    printf("Too heavy.\n");
  }
  

  return 0;
}
