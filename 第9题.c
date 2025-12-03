#include <stdio.h>  /*第9题 写一函数实现功能：有n个整数，使前面各数顺序向后移m个位置，
最后m个数变成前面m个数。在主函数中调用该函数处理数据。*/

void transform(int num[],int result[],int n,int m);

int main()
{
    int m,n;
    int i;

    printf("请输入整数的个数:\n");
    scanf("%d",&n);
    if (n<=0)
    {
        printf("输入错误!\n");
        return 0;
    }
    int num[n];
    int result[n];
    printf("请输入%d个整数:\n",n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&num[i]);
    }
    printf("请输入要移动的位置数:\n");
    scanf("%d",&m);
    if (m<0 || m>n-1)
    {
        printf("输入错误!\n");
        return 0;
    }
    transform(num,result,n,m);
    printf("移动后的结果为:\n");
    for (i=0;i<n;i++)
    {
        printf("%d ",result[i]);
    }
    return 0;
}

void transform(int num[],int result[],int n,int m)
{
    int i;
    for (i=0;i<n;i++)
    {
        if (i<m)
        {
            result[i]=num[n-m+i];
        }
        else
        {
            result[i]=num[i-m];
        }
    }
}
