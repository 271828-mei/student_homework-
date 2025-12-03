#include <stdio.h>  //第1题
int max_common_factor(int,int);
int min_common_multiple(int,int);
int max(int,int);
int min(int,int);

int main()
{
    int a,b;
    printf("请输入两个整数：\n");
    scanf("%d %d",&a,&b);
    printf("最大公约数为：%d\n",max_common_factor(a,b));
    printf("最小公倍数为：%d",min_common_multiple(a,b));
    return 0;
}

int max(int m,int n)
{
    if (m<n)
    {
        return n;
    }
    else
    {
        return m;
    }
}

int min(int m,int n)
{
    if (m<n)
    {
        return m;
    }
    else
    {
        return n;
    }
}

int max_common_factor(int m,int n)
{
    int big=max(m,n);
    int small=min(m,n);
    int temp;
    while (small!=0)
    {
        temp=small;
        small=big%small;
        big=temp;
    }
    return big;
}

int min_common_multiple(int m,int n)
{
    int MAX_common_factor=max_common_factor(m,n);
    if (m*n==0)
    {
        return 0;
    }
    else
    {
        return m*n/MAX_common_factor;
    }
}
