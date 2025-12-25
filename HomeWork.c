#include<stdio.h>
#include<math.h>
void main()
{
    int num,original,result = 0, n = 0,rem;
    printf("Enter a Number :");
    scanf("%d",&num);
    original = num;
    while(original!=0)
    {
        original = original / 10;
        n++;
    }
    original = num;
    while(original!=0)
    {
        rem = original % 10;
        result = result+ pow(rem,n);
        original = original / 10;
    }
    if(result == num)
        {
            printf("Armstrong Number\n");
        printf("The digit of the number is %d",n);
        }
    else
        {
            printf("Not Armstrong Number\n");
            printf("The digit of the number is %d",n);
        }
}
