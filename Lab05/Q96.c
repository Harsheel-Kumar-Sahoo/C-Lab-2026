#include <stdio.h>
#include <string.h>

int main(){
    int n;
    printf("Enter the number of strings: ");
    scanf("%d", &n);
    
    char arr[n][100];
    char (*ptr)[100] = arr;

    // read
    for (int i = 0; i < n; i++, ptr++) {
        printf("\nEnter the string %d:", i+1);
        scanf(" %[^\n]", *ptr);
    }

    ptr = arr;

    // sort
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (strcmp(*(ptr + j), *(ptr + j + 1)) > 0) {
                char temp[100];
                strcpy(temp, *(ptr + j));
                strcpy(*(ptr + j), *(ptr + j + 1));
                strcpy(*(ptr + j + 1), temp);
            }
        }
    }

    // print
    printf("\nSorted strings:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", *(ptr + i));
    }
    return 0;
}