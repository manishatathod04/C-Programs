#include<stdio.h>

int Factorial(int iNo)
{
   int iCnt =0, iFact =0;
   iFact=1;
   for( iCnt=iNo;iCnt>=1;iCnt--)
   {
    iFact = iFact *iCnt;
   }
}
int main()
{
    int iValue =0 , iRet =0;
    

    printf(" Enter number :");
    scanf("%d",&iValue);

    iRet=Factorial(iValue);

    printf("Factorial of number is %d",iRet);

    
     return 0;

    
}