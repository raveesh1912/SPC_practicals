#include <stdio.h>
#include <math.h>
int main()
{
  double H,b,p;
  printf("Enter the base (b): ");
  scanf("%lf", &b);
  printf("Enter the perpendicular (p): ");
  scanf("%lf", &p);
  H = sqrt(b * b + p * p);
  printf("Hypotenuse (H) is: %lf", H);
  return 0;
}
