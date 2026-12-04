#include <stdio.h>
int main()
{
    char er[100]; 
    char sl[]="0123456789ABCDEF";
    char rest[20];
    
    long n=0;
    int i=0,j;
    
    scanf ("%s",er);
    
    /* 二进制转换成十进制n */
    
    for (i=0;er[i]!='\0';i++)
    //写i++或者++i均可
    {
        n=n*2+(er[i]-'0');
        //字符有对应的ASCII编号，减去'0'就能得到对应的整数
    }
    
    i=0;   //重置i
    
    /* 10进制转换成16进制 */
    
    if (n==0)
    {
        rest[i++]='0';
    }
    
    while (n>0)
    {
        rest[i++]=sl[n%16];   //取余
        /*
         *注意：
         *rest[i++]=s[n%16] -> rest[i]=s[n%16]; i++
         *rest[++i]=s[n%16] -> i++; rest[i]=s[n%16]
         */
        
        n=n/16;
    }
    
    for (j=i-1;j>=0;j--)
    //倒序输出
    {
        printf ("%c",rest[j]);
    }
    
    return 0;
}
