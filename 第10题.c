#include <stdio.h>  /*第10题 写一函数实现功能：从 n 长的字符串中第 m 个字符开始的全部字符复制成为另一个字符串。
在主函数中调用该函数处理字符串。*/
#include <string.h>

void transform(char str[],char result[],int m,int n);
void input(char str[]);

int main()
{
    int n,m;
    int i;
    int len;
    char str[100];
    char result[100];

    printf("请输入字符数:\n");
    scanf("%d",&n);
    getchar();
    printf("请输入字符串:\n");
    input(str);
    len=strlen(str);
    if (n!=len)
    {
        printf("输入错误!\n");
        return 0;
    }
    printf("请输入要复制的起始位置:\n");
    scanf("%d",&m);
    if (m<1 || m>len)
    {
        printf("输入错误!\n");
        return 0;
    }
    transform(str,result,m,n);
    printf("复制后的结果为:\n");
    for (i=0;i<n-m+1;i++)
    {
        printf("%c",result[i]);
    }
    return 0;
}

void input(char str[100])
{
    int len;
    fgets(str,100,stdin);
    len=strlen(str);
    if (str[len-1]=='\n')
    {
        str[len-1]='\0';
    }
}

void transform(char str[],char result[],int m,int n)
{
    int i;
    for (i=0;i<n-m+1;i++)
    {
        result[i]=str[m-1+i];
    }
    result[i]='\0';
}
