#include<stdio.h>

int KMtoMeter(int iNo)
{
    
    return iNo *1000;
}
int main()
{
  float fValue =0.0; 
   double dRet =0.0;
    printf(" Enter Distance :");
    scanf("%f",&fValue);
    
    dRet = FhtoCs(fValue);

    printf(" kilometer to meter  %d",dRet);
    
     return 0;

    
}