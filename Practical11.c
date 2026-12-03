#include<stdio.h>
int main()
{
    int n,digit,count=0,rev=0;
    printf("Enter number=");
    scanf("%d",&n);
    while(n!=0)
    {	
        digit=n%10;
        rev=rev*10+digit;
        count++;
        n=n/10;
    }
    printf("No.of digits:%d\n",count);
    printf("Reverse=%d",rev);
return 0;
}
