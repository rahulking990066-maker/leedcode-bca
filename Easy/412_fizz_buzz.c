// 412. Fizz Buzz  |  Easy
// Concepts: loops, if-else, strings, dynamic memory
// Time: O(n)  Space: O(n)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char** fizzBuzz(int n, int* returnSize) {
    char** ans = (char**)malloc(n * sizeof(char*));
    for (int i = 1; i <= n; i++) {
        ans[i - 1] = (char*)malloc(9);        // "FizzBuzz" + '\0' = 9
        if (i % 15 == 0)      strcpy(ans[i - 1], "FizzBuzz");
        else if (i % 3 == 0)  strcpy(ans[i - 1], "Fizz");
        else if (i % 5 == 0)  strcpy(ans[i - 1], "Buzz");
        else                  sprintf(ans[i - 1], "%d", i);
    }
    *returnSize = n;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int n;
    char** r = fizzBuzz(15, &n);
    for (int i = 0; i < n; i++) { printf("%s ", r[i]); free(r[i]); }
    printf("\n");
    free(r);
    return 0;
}
#endif
