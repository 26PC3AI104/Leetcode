/**
 * Return an array of arrays of size *returnSize.
 * The sizes of the arrays are returned as *returnColumnSizes array.
 * Note: Both returned array and *columnSizes array must be malloced, assume caller calls free().
 */
  
#include <stdlib.h>

int ans[150][40];
int sizes[150];
int path[40];
int count = 0;

void solve(int* candidates, int n, int target,
           int start, int depth) {

    if (target == 0) {
        for (int i = 0; i < depth; i++) {
            ans[count][i] = path[i];
        }

        sizes[count] = depth;
        count++;
        return;
    }

    for (int i = start; i < n; i++) {

        if (candidates[i] > target)
            continue;

        path[depth] = candidates[i];

        // Same index is passed because reuse is allowed
        solve(candidates, n, target - candidates[i],
              i, depth + 1);
    }
}

int** combinationSum(int* candidates, int candidatesSize,
                     int target, int* returnSize,
                     int** returnColumnSizes) {

    count = 0;

    solve(candidates, candidatesSize, target, 0, 0);

    int** result = malloc(count * sizeof(int*));

    *returnColumnSizes = malloc(count * sizeof(int));

    for (int i = 0; i < count; i++) {

        result[i] = malloc(sizes[i] * sizeof(int));

        for (int j = 0; j < sizes[i]; j++) {
            result[i][j] = ans[i][j];
        }

        (*returnColumnSizes)[i] = sizes[i];
    }

    *returnSize = count;

    return result;  
}