#include<stdio.h>

int RangeSumEven( int iStart,int iEnd)
{
    int iCnt =0;
    int iSum =0;

    if(iStart>0 && iEnd>0 && iStart<=iEnd)
    {
        for(iCnt =iEnd;iCnt>=iStart;iCnt--)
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

     RangeSumEven(iValue1,iValue2);
   
    
     return 0;

    
}