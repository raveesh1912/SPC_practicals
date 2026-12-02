#include <stdio.h>
int main()
{
   float v,u,a,t;
   printf("Enter the initial velocity (u): ");
   scanf("%f", &u);
   printf("Enter the acceleration (a): ");
   scanf("%f", &a);
   printf("Enter the time (t) in sec: ");
   scanf("%f", &t);
   v= u+a*t;
   printf("Displacement (v) is: %f",v);
   return 0;}
