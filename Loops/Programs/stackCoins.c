/* Stack of coins:
we have 10 stacks of coin, each stack contains 10 coins, 
in all the stacks except in 1 stack, all the coins in the remaining stacks weighs 10 gms 
in only 1 stack, the coins weighs 9gm each.
you have to weight once only once and print in which stack the 9gms coins present.

*/

#include<stdio.h>
int main()
{
    int stacks = 10;
    int coins[10], i;
    for(i = 0; i < stacks ; i++) {
        scanf("%d", &coins[i]);
    }
    int total_weight = 0;
    for(int i = 0; i < stacks; i++) {
        total_weight += (coins[i] * (i+1));
    }
    int remainder = total_weight % 10;
    printf("%d", (stacks-remainder));
}

