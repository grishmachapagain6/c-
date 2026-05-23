#include<stdio.h>
int test(int a, int b);
int main()
{
    int x,y;
    printf("Enter first number : ");
    scanf("%d",&x);
    printf("Enter second number : ");
    scanf("%d",&y);
    int p=test(x,y);

    if(p==36)
        printf("Same number");
    else
    printf("Different number");
return 0;
}
int test(int a,int b)
{
if(a==b)
    return 36;
}