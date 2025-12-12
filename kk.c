#include<stdio.h>
void delete_char(char *str, char ch) {
    char *p = str; // pointer to traverse the string
    int shift = 0; // variable to keep track of how many characters to shift

    while (*p != '\0') {
        if (*p == ch) {
            shift++; // increment the shift counter
        } else {
            *(p - shift) = *p; // shift the character left by the shift count
        }
        p++; // move to the next character in the string
    }

    // add null character at the end after shifting
    *(p - shift) = '\0';

    if (shift == 0) { // no match found
        printf("No match\n");
    } else {
        printf("%s\n", str);
    }
}
int main() {
    char str[100];
    char ch;
    printf("Enter a string: ");
    fgets(str, 100, stdin); // read string with spaces using fgets
    printf("Enter a character to delete: ");
    scanf("%c", &ch); // read character to delete

    delete_char(str, ch); // call function to delete character

    return 0;
}
