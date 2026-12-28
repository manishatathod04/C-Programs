#include<stdio.h>
#include<stdlib.h>

void CheckCharaterType (char cValue )
{
  if(cValue>='A'&& cValue<='Z')
  {
    printf("Uppercase Alphabet");
  }
  else if( cValue>='a' && cValue<='z')
  {
    printf(" Lowercase Alphabet");
  }
  else if(cValue>='1' && cValue <='9')
  { 
    printf(" Digit");
  }
  else 
  {
  printf(" Special charater");
  }
}

int main()
{
    char cValue ='\0';
    
    printf("Enter a charater :");
    scanf("%c", &cValue);

    CheckCharaterType(cValue);

    return EXIT_SUCCESS;
}