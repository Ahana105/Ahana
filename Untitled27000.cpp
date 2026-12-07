/*W.A.C.P to perform bubble short.*/
#include <stdio.h>
int main()
{
	int i,j,n,temp;
	printf("enter the size of array");
	scanf("%d",&n);
	int a[n];
	printf("enter the array elements");
	for(i=0;i<n;i++)
	{
		scanf("%d",&a[i]);
	}
	//Bubble sort
	for(i=0;i<n;i++)
	{
		for(j=0;j<n-i;j++)
		{
			if(a[j]>a[j+1]){
				temp=a[j];
				a[j]=a[j+1];
				a[j+1]=temp;
			}
		}
	}
	printf("the sorted array");
	for (i=0;i<n;i++)
	{
		printf("%d",a[i]);
		
	}
	return 0;
}
