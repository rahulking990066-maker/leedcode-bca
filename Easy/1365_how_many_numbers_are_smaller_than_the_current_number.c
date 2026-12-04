// 1365. How Many Numbers Are Smaller Than the Current Number  |  Easy
// Concepts: arrays, nested loops
// Time: O(n^2)  Space: O(n)   (n <= 500 so brute force is fine)
#include <stdio.h>
#include <stdlib.h>

int* smallerNumbersThanCurrent(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)calloc(numsSize, sizeof(int));
    for (int i = 0; i < numsSize; i++)
        for (int j = 0; j < numsSize; j++)
            if (nums[j] < nums[i]) ans[i]++;
    *returnSize = numsSize;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int a[] = {8, 1, 2, 2, 3}, n;
    int* r = smallerNumbersThanCurrent(a, 5, &n);
    for (int i = 0; i < n; i++) printf("%d ", r[i]);   // 4 0 1 1 3
    printf("\n");
    free(r);
    return 0;
}
#endif
