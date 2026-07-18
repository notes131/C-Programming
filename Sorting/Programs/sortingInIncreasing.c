/*Sorting:
arranging the values in an array into ascending / descending order.

10 30 20 25

10 30 20 25 - comparision with 1st value 

10 20 30 25 - comparision with 2nd value 

10 20 25 30 - comparision with 3rd value 
*/

#include<stdio.h>
int main()
{
    // Reading
    int n, i, j, temp;
    scanf("%d", &n);
    int arr[n];
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    // Sorting 
    for(i = 0; i < n; i++) {
        for(j = i+1; j < n; j++) {
            if(arr[j] < arr[i]) {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    
    // Printing
    for(i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
}

