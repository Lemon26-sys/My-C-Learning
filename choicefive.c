#include<stdio.h>
void main()
{
  int n;
  scanf("%d",&n);
  switch(n)
  {
    case 1:printf("一号道\n");break;
    case 2:printf("二号道\n");break;
    case 3:printf("三号道\n");break;
    case 4:printf("四号道\n");break;
    case 5:printf("五号道\n");break;
    case 6:printf("六号道\n");break;
    default :printf("重新抽\n");break;
  }
}
