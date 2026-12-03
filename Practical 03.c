#include<stdio.h> //Header file
#define PI 3.14159 //used to define PI

int main()
{
   int r,h;
   float v;
   printf("Radius(in m)= "); 
   scanf("%i",&r); //reads radius
   printf("\nHeight(in m)= ");
   scanf("%i",&h); //reads height
   v =(PI)*(r*r)*(h); //volume formula
   printf("\nVolume of cylinder =%.3f m\n",v);
}