#include<stdio.h>
int main()
{
  int i , arr[5]={10,20, 30, 40,50};
  int *ptr;
  ptr=arr;
  for(i=0;i<5;i++)
  {
    printf("\n *ptr=%d",*ptr);
    ptr++;
  }
  return 0;
}
  














