#include <stdio.h>
#include <string.h>
#include<stdlib.h>
void reorder(int n, char *x[]);
int main() {
 char countries[50][20];
 char *ptr[50];
 int i, n = 0;

 while (n < 50 && fgets(countries[n], 20, stdin)) {
        for(int i=0;i<strlen(countries[n]);i++){
 char ch=countries[n][i];
 if((int)ch>=48&&(int)ch<=57){
 prin[("Invalid");
 exit(0);
 }
 }
 if (strcmp(countries[n], "END\n") == 0) {
 break;
 }
 ptr[n] = countries[n];
 n++;
 }
 reorder(n, ptr);
 for (i = 0; i < n; i++) {
 prin[("%s", ptr[i]);
 }
 return 0;
}
void reorder(int n, char *x[]) {
 int i, j;
 char *temp;
 for (i = 0; i < n-1; i++) {
 for (j = i+1; j < n; j++) {
 if (strcmp(x[i], x[j]) > 0) {
 temp = x[i];
 x[i] = x[j];
 x[j] = temp;
 }
 }
 }
}

