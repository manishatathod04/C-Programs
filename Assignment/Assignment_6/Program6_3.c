#include<stdio.h>
#include<stdlib.h>

   void CaluculateDiscount(float fAmount)
{
    float fDiscount = 0.0f;
    float fFinalAmount =0.0f;

    if (fAmount<0)
    {
        printf(" Invalid Input");
    }
    else if(fAmount<1000)
    {
        fDiscount = 0;
    }
    else if (fAmount<5000)
    {
        fDiscount =fAmount * 10/100;
    }
    else
    {
        fDiscount = fAmount * 20/100;
    }
    fFinalAmount =  fAmount -fDiscount; 
    printf("Payable amount= %.2f",fFinalAmount);
}
int main()
{
   float fAmount =0.0f;
   printf(" Enter purchase amount : ");
   scanf(" %f", &fAmount);
   CaluculateDiscount(fAmount);


    return EXIT_SUCCESS;
}