#include<stdio.h>

int Evenfactorial(int iNo)
{
    int iCnt=0;
    int iFact=1;

    for(iCnt =2;iCnt<=iNo;iCnt=iCnt+2)
    {
        iFact= iFact * iCnt;
    }
    return iFact;
}
int main()
{
    int iValue =0, iRet =0;

    printf(" Enter number :");
    scanf("%d",&iValue);

    iRet = Evenfactorial(iValue);

    printf("Even Factorial of number is  %d",iRet);
    
     return 0;

    
}