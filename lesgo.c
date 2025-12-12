#include <stdio.h>
#include<string.h>
struct player
{
    char name[50];
    int score;
};

int main()
{
    int n;
    scanf("%d",&n);
    struct player t[n];
    for(int i=0; i<n; i++) {
        scanf("%s",&t[i].name)
        scanf("%d",&t[i].score);
    }
    int max_score = t[0].score,j,runs=0;
    for(int i=0; i<n; i++) {
        if(t[i].score > max_score) {
            max_score = t[i].score;
            j = i;
        }
        runs = runs + t[i].score;
    }


    printf("%d\n", runs);
    printf("%s\n", t[j].name);

    return 0;
}
