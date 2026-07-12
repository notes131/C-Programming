// Reverse number using function
#include<stdio.h>

// it will return reverse of a number
int reverseNumber(int num) {    // Function definition
    int rev = 0, r;
    for(; num > 0; num /= 10) {
        r = num % 10;
        rev = (rev * 10) + r;
    }
    return rev;
}

int main()
{
    int n;
    scanf("%d", &n);
    int rev = reverseNumber(n);   // Function call
    printf("%d", rev);
}



