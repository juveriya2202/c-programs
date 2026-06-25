#include<stdio.h>
int main()
{
int n,i,j,temp;
printf("enter number of elements:");
scanf("%d",&n);
int aarr[n];
printf("enter %d elements ;\n",n);
for(i=0;i<n;i++){
scanf("%d",&arr [i]);
}
for(i=0;i<n-1;i++)
{
for(j=0;j<n-i-1;j++)
{
for(arr[j]> arr [j+1];)
{
temp=arr[j];
arr[j]=arr[j+1];
arr[j+1]=temp;
}
}
return 0;
}
