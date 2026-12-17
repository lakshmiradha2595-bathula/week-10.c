#include<stdio.h>
void main()
{
  int m1[3][3],m2[3][3],i,j,m3[3][3];
printf("enter the 1st matrix elements");
for(i=0;i<=2;i++)
{
for(j=0;j<=2;j++)
{
scanf("%d\t",&m1[3][3]);
}
}
printf("enter the 2nd matrix elements");
for(i=0;i<=2;i++)
{
for(j=0;j<=2;j++)
{
scanf("%d\t",&m2[3][3]);
  m3[i][j]=m1[i][j]+m2[i][j];
}
}
for(i=0;i<=2;i++)
{
for(j=0;j<=2;j++)
{
printf("%d\t",m3[3][3]);
}
}
}
