#include<stdio.h>
int main()
{
  int n;
  long long result = 1;
  printf("请输入一个正整数：");
  scanf("%d",&n);
  for(int i = 1;i <= n;i++)
    {
      result *= i;
    }
  printf("%d的阶乘为：%lld\n",n,result);
  return 0;  
}
