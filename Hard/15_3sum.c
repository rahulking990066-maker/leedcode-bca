// 15. 3Sum  |  Hard
// Concepts: arrays, sorting, two pointers
// Idea: sort; fix i, then use two pointers (l, r) on the rest.
//       Skip duplicate values so every triplet is unique.
// Time: O(n^2)  Space: O(1) extra (besides the answer)
#include <stdio.h>
#include <stdlib.h>

static int cmp(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int cap = 16;
    int** ans = (int**)malloc(cap * sizeof(int*));
    int* cols = (int*)malloc(cap * sizeof(int));
    int count = 0;

    qsort(nums, numsSize, sizeof(int), cmp);

    for (int i = 0; i < numsSize - 2; i++) {
        if (nums[i] > 0) break;                          // can't reach 0 anymore
        if (i > 0 && nums[i] == nums[i - 1]) continue;   // skip duplicate i

        int l = i + 1, r = numsSize - 1;
        while (l < r) {
            long sum = (long)nums[i] + nums[l] + nums[r];
            if (sum < 0) l++;
            else if (sum > 0) r--;
            else {
                if (count == cap) {
                    cap *= 2;
                    ans = (int**)realloc(ans, cap * sizeof(int*));
                    cols = (int*)realloc(cols, cap * sizeof(int));
                }
                ans[count] = (int*)malloc(3 * sizeof(int));
                ans[count][0] = nums[i];
                ans[count][1] = nums[l];
                ans[count][2] = nums[r];
                cols[count] = 3;
                count++;
                l++; r--;
                while (l < r && nums[l] == nums[l - 1]) l++;   // skip duplicate l
                while (l < r && nums[r] == nums[r + 1]) r--;   // skip duplicate r
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = cols;
    return ans;
}

#ifdef LOCAL
int main(void) {
    int a[] = {-1, 0, 1, 2, -1, -4}, n, *cols;
    int** r = threeSum(a, 6, &n, &cols);
    for (int i = 0; i < n; i++) {
        printf("[%d, %d, %d]\n", r[i][0], r[i][1], r[i][2]);  // [-1,-1,2] [-1,0,1]
        free(r[i]);
    }
    free(r); free(cols);
    return 0;
}
#endif
