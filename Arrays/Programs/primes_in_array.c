/*
    Count the primes in an array
*/

#include <stdio.h>
int main() {
    int n, i, j, primes = 0;
    scanf("%d", &n);
    int num[n];
    for(i = 0; i < n; i++){
        scanf("%d", &num[i]);
        int number = num[i];
        int count = 0;
        for(j = 1; j <= number; j++){     
            if(number % j == 0) {
                count++;
            }
        }
        if(count == 2) {
            primes++;
        }
    }
    printf("%d",primes);
}