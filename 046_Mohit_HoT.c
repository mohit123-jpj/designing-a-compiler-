#include <stdio.h>
#include <string.h>

int main() {
    char expressions[6][20] = {"a+b", "x*y", "a+b", "m-n", "x*y", "p/q"};
    int visited[6] = {0};
    int i, j, count;

    printf("Expression\tFrequency\tIs_Common_Subexpression\n");

    for(i = 0; i < 6; i++) {
        if(visited[i] == 1)
            continue;

        count = 1;

        for(j = i + 1; j < 6; j++) {
            if(strcmp(expressions[i], expressions[j]) == 0) {
                count++;
                visited[j] = 1;
            }
        }

        printf("%s\t\t%d\t\t", expressions[i], count);

        if(count > 1)
            printf("YES\n");
        else
            printf("NO\n");
    }

    return 0;
}