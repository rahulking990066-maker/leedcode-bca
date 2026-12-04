// 1672. Richest Customer Wealth  |  Easy
// Concepts: 2D arrays, nested loops
// Time: O(m*n)  Space: O(1)
#include <stdio.h>

int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int best = 0;
    for (int i = 0; i < accountsSize; i++) {
        int total = 0;
        for (int j = 0; j < accountsColSize[i]; j++)
            total += accounts[i][j];
        if (total > best) best = total;
    }
    return best;
}

#ifdef LOCAL
int main(void) {
    int r0[] = {1, 5}, r1[] = {7, 3}, r2[] = {3, 5};
    int* acc[] = {r0, r1, r2};
    int cols[] = {2, 2, 2};
    printf("%d\n", maximumWealth(acc, 3, cols));   // 10
    return 0;
}
#endif
