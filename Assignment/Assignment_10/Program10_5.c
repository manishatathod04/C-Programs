#include<stdio.h>

double SqureMeter( int iNo)
{
    return (iNo * 0.0929);
}
int main()
{
  int iValue =0 ; 
   double dRet =0.0;
    
    printf("Enter area in squre feet");
    scanf("%d",&iValue);

    dRet = SqureMeter(iValue);
    printf(" Squre feet %lf",dRet);
    
     return 0;

    
}