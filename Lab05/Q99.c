#include <stdio.h>

int main()
{
    FILE *fp;
    char fname[50];
    int ch, count = 0;

    printf("Enter file name: ");
    scanf("%s", fname);

    fp = fopen(fname, "r");
    if (fp == NULL) {
        printf("Cannot open file\n");
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u' ||
            ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U')
            count++;
    }
    fclose(fp);

    printf("\nNumber of vowels in the file = %d\n", count);
    return 0;
}