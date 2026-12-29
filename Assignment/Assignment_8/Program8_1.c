#include<stdio.h>

void Number(int iNo)
{
   if(iNo<50)
   {
    printf(" Print small");
   }
   else if(iNo>50 && iNo<100)
   {
    printf(" print medium");
   }
   else{
    printf(" print large");
   }
   
}
int main()
{
    int iValue =0;

    printf(" Enter number :");
    scanf("%d",&iValue);

    Number(iValue);
     return 0;
}