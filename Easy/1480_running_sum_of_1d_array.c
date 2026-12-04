// 1480. Running Sum of 1d Array  |  Easy
// Concepts: arrays, loops
// Time: O(n)  Space: O(n)
#include <stdio.h>
#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    ans[0] = nums[0];
    for (int i = 1; i < numsSize; i++)
        ans[i] = ans[i - 1] + nums[i];
    *returnSize = numsSize;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int a[] = {1, 2, 3, 4}, n;
    int* r = runningSum(a, 4, &n);
    for (int i = 0; i < n; i++) printf("%d ", r[i]);   // 1 3 6 10
    printf("\n");
    free(r);
    return 0;
}
#endif
