#include<stdio.h>
int main()
{
  char ch;
  int letters = 0,space = 0,digit = 0,others = 0;
  printf("Please input some character: ");
  while ((ch = getchar())!='\n')
  {
    if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
      letters++;
    else if (ch == ' ')
      space++;
    else if (ch >= '0' && ch <= '9')
      digit++;
    else 
      others++;
  }
  printf("letters:%d\nspace:%d\ndigit:%d\nothers:%d\n",letters,space,digit,others);
  return 0;
}
