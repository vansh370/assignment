//compute the sum of even element in array:-
#include <stdio.h>

int main() {
    int n, i, sum = 0;
    
    printf("Enter the size of the array: ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    for(i = 0; i < n; i++) {
        if(arr[i] % 2 == 0) {   // check even
            sum += arr[i];
        }
    }

    printf("Sum of even elements = %d\n", sum);

    return 0;
}

