#include <stdio.h>  //第5题
long long factorial(int n);

int main()
{
    int n;
    printf("请输入一个自然数:\n");
    scanf("%d",&n);
    if(n<0)
    {
        printf("输入错误!\n");
        return 1;
    }
    if(n>20)
    {
        printf("结果太大,无法显示!\n");
        return 1;
    }
    printf("%d的阶乘为:\n%lld\n",n,factorial(n));
    return 0;
}

long long factorial(int n)
{
    int i;
    long long result=1;
    if(n==0)
    {
        return 1;
    }
    for(i=1;i<=n;i++)
    {
        result*=i;
    }
    return result;
}
