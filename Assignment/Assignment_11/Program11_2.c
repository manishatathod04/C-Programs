#include<stdio.h>

int RangeDisplay( int iStart,int iEnd)
{
    int iCnt =0;
    if(iStart<=iEnd)
    {
        for(iCnt =iStart;iCnt<iEnd;iCnt=iCnt+2)
        {
            printf(" %d\t",iCnt);
        }
    }
    else
    {
        printf(" Invalid range");
    }
}
int main()
{
  int iValue1 =0, iValue2 =0 ; 
   
    
    printf("Enter starting point");
    scanf("%d",&iValue1);

    printf("Enter ending point");
    scanf("%d",&iValue2);

    RangeDisplay(iValue1,iValue2);
    
     return 0;

    
}