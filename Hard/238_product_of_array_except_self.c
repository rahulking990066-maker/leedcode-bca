// 238. Product of Array Except Self  |  Hard
// Concepts: arrays, prefix and suffix products
// Idea: ans[i] = (product left of i) * (product right of i)
//       Pass 1 fills left products, pass 2 multiplies in right products.
// Time: O(n)  Space: O(1) extra (besides the answer); no division used
#include <stdio.h>
#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* ans = (int*)malloc(numsSize * sizeof(int));
    ans[0] = 1;
    for (int i = 1; i < numsSize; i++)
        ans[i] = ans[i - 1] * nums[i - 1];       // prefix
    int suffix = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        ans[i] *= suffix;                        // multiply suffix
        suffix *= nums[i];
    }
    *returnSize = numsSize;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int a[] = {1, 2, 3, 4}, n;
    int* r = productExceptSelf(a, 4, &n);
    for (int i = 0; i < n; i++) printf("%d ", r[i]);   // 24 12 8 6
    printf("\n");
    free(r);
    return 0;
}
#endif
