#include <stdio.h>
#include <math.h>
int main()
{
  double T=0,a,b,c;
  printf("Enter three numbers: ");
  scanf("%lf %lf %lf",&a,&b,&c); 
  T = 2*a + sqrt(b) + 9*c;
  printf("T = %lf",T);
   return 0;
} 
