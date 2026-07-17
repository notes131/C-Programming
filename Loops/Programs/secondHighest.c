// Second highest salary
// 20 30 50
// first = 50
// second < first && greater than remaining values
// second = 30

#include<stdio.h>
int main()
{
    int salaries[] = {100000, 30000, 50000, 25000};
    int i, first = salaries[0];
    // first find first highest salary
    for(i = 0; i < 4; i++) {
        if(salaries[i] > first) {
            first = salaries[i];
        }
    }
    printf("%d", first);
    
    // second highest salary
    int second = 0;
    for(i = 0; i < 4; i++) {
        if(salaries[i] < first && salaries[i] > second) {
            second = salaries[i];
        }
    }
    printf(" %d", second);
}




