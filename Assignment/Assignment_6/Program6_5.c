#include<stdio.h>
#include<stdlib.h>

 void calculateBonus(float fSalary, int iYear)
 {
    float fBonus =0.0f;
    if(fSalary<=0 || iYear<0 )
    {
        printf(" Invalid input");
        return;
    }
    else if(iYear>10 )
    {
        fBonus = fSalary * 15/100;
    }
    else if(iYear>=5)
    {
        fBonus = fSalary * 10/100;
    }
    else 
    {
        fBonus = fSalary * 5/100;
    }
    printf(" Bonus =%.2f", fBonus);
 } 

int main()
{
    float fSalary =0.0f;
    int iYear =0;

    printf(" Enter monthly Salary :");
    scanf("%f", &fSalary);

    printf(" Enter year of services :");
    scanf("%d", &iYear);

    calculateBonus( fSalary,iYear);
  

    return EXIT_SUCCESS;
}