#include<stdio.h>/*写一函数实现功能：二维数组转置*/  //第18题
void transpose(int a[][10],int b[][10],int n,int m);
int main()
{
	int a[10][10];
	int b[10][10];
	int n,m;
	int i,j;

	printf("请输入二维数组的行数和列数:\n");
	scanf("%d %d",&n,&m);
	if (n<=0 || m<=0)
	{
		printf("输入错误!\n");
		return 0;
	}
	if (n>10 || m>10)
	{
		printf("输入超出范围!\n");
		return 0;
	}
	printf("请输入二维数组的元素:\n");
	for (i=0;i<n;i++)
	{
		for (j=0;j<m;j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	transpose(a,b,n,m);
	printf("转置后的二维数组为:\n");
	for (i=0;i<m;i++)
	{
		for (j=0;j<n;j++)
		{
			printf("%d ",b[i][j]);
		}
		printf("\n");
	}
	return 0;
}

void transpose(int a[][10],int b[][10],int n,int m)
{
	int i,j;
	for (i=0;i<n;i++)
	{
		for (j=0;j<m;j++)
		{
			b[j][i]=a[i][j];
		}
	}
}
