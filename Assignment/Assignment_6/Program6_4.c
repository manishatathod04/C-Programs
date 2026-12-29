#include<stdio.h>
#include<stdlib.h>

void CheckTriangle(int iSide1 ,int iSide2 ,int iSide3)
{
  if (iSide1>=3 && iSide2>=3 && iSide3>=3)
  {
    printf(" Valid triangle");
  }
  else if(iSide1<3 && iSide2<3 && iSide3<3)
  {
    printf(" invalid Triangle");
  }
  else{
    printf(" Invalid Traingle");
  }

}

 int main ()
 {
    int iSide1 =0 , iSide2 =0, iSide3 =0;

    printf(" Enter three sides:");
    scanf(" %d %d %d", &iSide1, &iSide2 , &iSide3);

   CheckTriangle( iSide1 , iSide2 , iSide3);
     
    return EXIT_SUCCESS;
 }