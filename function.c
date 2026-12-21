#include<stdio.h>

    void sayHi()
    {
    printf("HI");
    }

    int add()
    {
        int a=5, b=3, sum;
        sum = a + b;        
    
        
    }

    int Add(int x, int y)
    {
       int SUM= x + y;
       return SUM;

    }

    int ADD(int p, int q)
    {
        int SSUM;
        SSUM = p + q;
        return SSUM;
    }

int main()
{
    int num1, num2, num3, num4, num5, num6;
    scanf("%d\n%d\n%d\n%d\n%d\n%d" , &num1, &num2, &num3, &num4, &num5, &num6);

    sayHi();

    printf("%d\n" , add(num1, num2));
    printf("%d\n" , Add(num3, num4));
    printf("%d\n" , ADD(num5, num6));
  
}