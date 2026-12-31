#include <stdio.h>

int main() {
    int arr[] = {10, 20, 30, 40, 50};

    for (size_t i = 0; i < sizeof(arr)/sizeof(arr[0]); i++) {
        printf("%d\n", arr[i]);
    }

    return 0;
}