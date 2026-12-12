#include<stdio.h>
int fact(int n)
{
  int result = 1;
  for(int i = 2; i <= n; i++)
  {
     result *= i;
  }
  return result;
}
int main()
{
   int sum = 0;
  for(int i = 1; i <= 5; i++)
  {
    sum += fact(i);
  }
  printf("阶乘之和为：%d",sum);
  return 0;
}
