//Check whether a Number is a Palindrome or not!
#include <stdio.h>
int main()
{
    int number, original, rem, rev = 0;
    printf("Enter number: ");
    scanf("%d", &number);
    original = number;
    while(number != 0)
    {
        rem = number % 10;
        rev = rev * 10 + rem;
        number = number / 10;
    }
    if(original == rev)
    {
        printf("Palindrome Number");
    }
    else
    {
        printf("Not a Palindrome Number");
    }
    return 0;
}
