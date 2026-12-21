#include<stdio.h>
int main()
{

    int a, b, n;
    printf("Enter number 1: \n");
    scanf("%d" , &a);

    printf("Enter number 2 : \n");
    scanf("%d" , &b);

    printf("Enter \n1 for addition \n2 for Subtraction \n3 for Division \n4 for Reminder\n ");
    scanf("%d" , &n);

    switch(n)
    {
        case 1 : 
        printf("%d" , a + b);
        break;

        case 2 :
        printf("%d" , a - b);
        break;

        case 3 :
        printf("%d", (a / b));
        break;

        case 4 :
        printf(" %d" , a % b);
        break;

        default :
        printf("ENTER NUMBER FROM 1 TO 4 ONLY");
    
    }
    return 0;

}