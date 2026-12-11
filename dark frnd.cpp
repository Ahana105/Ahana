#include<stdio.h>
int main()
{
	int i,j,key,n;
	printf("enter the value of n");
	scanf("%d\n",&n);
	int a[n];
	printf("enter the array elements");
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=1;i<n;i++){
		key=a[i];
		j=i-1;
		while(j>=0 && a[j]>key)
		{
			a[j+1] = a[j];
			j--;
		}
		a[j+1] = key;
	}
	printf("Sorted array in ascending order: ");
	for(i=0;i<n;i++)
	{ 
	    printf("%d\n" ,a[i]);
	}
	return 0;
}
