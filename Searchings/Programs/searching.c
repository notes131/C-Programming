// Searching an element
#include <stdio.h>
#include<stdbool.h>
int main() {
    int n, i, search;
    scanf("%d",&n);
    int arr[n];
    for(i = 0; i < n ; i++){
        scanf("%d",&arr[i]);
    }
    scanf("%d",&search);
    bool exists = false;
    for(i = 0; i < n; i++){
        if(arr[i] == search) {
            exists = true;
            break;
        }
    }
    if(exists) printf("exists");
    else printf("not exists");
}
