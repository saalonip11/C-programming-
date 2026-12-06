#include <stdio.h>

int main() {
   
    // Write your code here.... 
    int n,i,j;
	int a[100][100];
	scanf("%d",&n);
	for(i=0;i<n;i++)
		{
			for(j=0;j<n;j++)
				{
					scanf("%d",&a[i][j]);
				}
		}
	for(i=0;i<n;i++)
		{
			for(j=0;j<n;j++)
				{
					printf("%d ",a[j][i]);
					if(j<n-1)
					{
						printf("");
					}
				}
			printf("\n");
		}
    
    
    
    
	return 0;
}
