#include<stdio.h>
int main()
{
int size;
printf(" enter the number:");
scanf( " %d", &size);
int arr[size];
for(int i=0;i<size;i++)
{
    printf(" enter the value:");
    scanf("%d",&arr[i]);
}
printf(" the values are:\n");
for(int i=0;i<size;i++)
{
    printf("%d\n",arr[i]);
}
return 0;
}

