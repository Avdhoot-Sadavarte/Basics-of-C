#include<stdio.h>

int main() {
    FILE *fptr;
    fptr = fopen("Student.txt", "r"); // Open file in read mode"r",write mode "w", append mode "a"

    if (fptr == NULL) {
        printf("Error opening file!\n");
    }

    // printf( "%c\n",fgetc(fptr));      // reads a single character from the file
    //  printf( "%c\n",fgetc(fptr));
    //   printf( "%c\n",fgetc(fptr));
    //    printf( "%c\n",fgetc(fptr));
    //     printf( "%c\n",fgetc(fptr));
    //      printf( "%c\n",fgetc(fptr));
    //       printf( "%c\n",fgetc(fptr));

    // fputc('h', fptr);                    // writes a single character to the file
    // fputc('e', fptr);
    // fputc('l', fptr);
    // fputc('l', fptr);
    // fputc('o', fptr);

    char ch;                                // to read the file until end of file
    ch = fgetc(fptr);
    while (ch != EOF) {
        printf("%c", ch);
        ch = fgetc(fptr);
    }
    printf("\n");

    fclose(fptr);
    
    return 0;
}