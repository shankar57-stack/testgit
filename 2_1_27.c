#include <stdio.h>
#include <stdlib.h>

void insertAtEnd(int **arr, int *size, int val) {
    int old_size = *size;
    int *resized = realloc(*arr, (size_t)(old_size + 1) * sizeof(int));
    if (!resized) return;

    *arr = resized;
    (*arr)[old_size] = val;
    *size = old_size + 1;
}

int main(void) {
    int size = 5;
    int *arr = malloc((size_t)size * sizeof(int));
    if (!arr) return 1;

    int initial[5] = {1, 2, 3, 4, 5};
    for (int i = 0; i < size; i++) {
        arr[i] = initial[i];
    }

    int val = 90;
    insertAtEnd(&arr, &size, val);

    printf("[");
    for (int i = 0; i < size; i++) {
        printf("%d", arr[i]);
        if (i + 1 < size) printf(", ");
    }
    printf("]\n");

    free(arr);
    return 0;
}



// this code is to increase the size of array and add a element in the last index