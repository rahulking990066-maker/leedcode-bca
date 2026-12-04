// 1929. Concatenation of Array  |  Easy
// Concepts: arrays, loops
// Time: O(n)  Space: O(n)
#include <stdio.h>
#include <stdlib.h>

int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(2 * numsSize * sizeof(int));
    for (int i = 0; i < numsSize; i++) {
        ans[i] = nums[i];
        ans[i + numsSize] = nums[i];
    }
    *returnSize = 2 * numsSize;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int a[] = {1, 2, 1}, n;
    int* r = getConcatenation(a, 3, &n);
    for (int i = 0; i < n; i++) printf("%d ", r[i]);   // 1 2 1 1 2 1
    printf("\n");
    free(r);
    return 0;
}
#endif
