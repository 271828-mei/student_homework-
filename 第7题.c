#include <stdio.h>  //第7题
#include <string.h>
void montage(char ch1[],char ch2[],int len1,int len2,char result[]);

int main()
{
    char ch1[100];
    char ch2[100];
    int len1,len2;

    printf("请输入第一个字符串:\n");
    fgets(ch1,100,stdin);
    len1=strlen(ch1);
    if(ch1[len1-1]=='\n')
    {
        ch1[len1-1]='\0';
        len1--;
    }
    printf("请输入第二个字符串:\n");
    fgets(ch2,100,stdin);
    len2=strlen(ch2);
    if(ch2[len2-1]=='\n')
    {
        ch2[len2-1]='\0';
        len2--;
    }
    char result[len1+len2+1];
    montage(ch1,ch2,len1,len2,result);
    printf("合并后的字符串为:%s\n",result);
    return 0;
}

void montage(char ch1[],char ch2[],int len1,int len2,char result[])
{
    for(int i=0;i<len1;i++)
    {
        result[i]=ch1[i];
    }
    for(int i=0;i<len2;i++)
    {
        result[len1+i]=ch2[i];
    }
    result[len1+len2]='\0';
}
