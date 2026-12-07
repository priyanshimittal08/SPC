#include<stdio.h>
#include<math.h>
int main()
{
   int N,digit=0,sum=0,r,N1;
    printf("Enter N=");
    scanf("%d",&N);
       N1=N;
    while(N1!=0)	
    {digit++;
     N1=N1/10;
    }
        N1=N;
    while(N1!=0)
    {
        r=N1%10;
        sum=sum+pow(r,digit);
        N1=N1/10;
    }
    if(sum==N)
    printf("\nYes, %d is an Armstrong number.",N);
   else
  printf("\nNo, %d is not an armstrong number.",N);    
}
