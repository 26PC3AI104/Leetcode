/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
   #include <stdlib.h>
#include <string.h>

void backtrack(char **result, int *returnSize, char *current,
               int open, int close, int n) {

    // A complete valid combination
    if (open == n && close == n) {
        current[2 * n] = '\0';

        result[*returnSize] = malloc((2 * n + 1) * sizeof(char));
        strcpy(result[*returnSize], current);

        (*returnSize)++;
        return;
    }

    // Add opening parenthesis
    if (open < n) {
        current[open + close] = '(';
        backtrack(result, returnSize, current,
                  open + 1, close, n);
    }

    // Add closing parenthesis
    if (close < open) {
        current[open + close] = ')';
        backtrack(result, returnSize, current,
                  open, close + 1, n);
    }
}

char** generateParenthesis(int n, int* returnSize) {
    // Maximum possible number of combinations for n <= 8
    char **result = malloc(15000 * sizeof(char*));

    char *current = malloc((2 * n + 1) * sizeof(char));

    *returnSize = 0;

    backtrack(result, returnSize, current, 0, 0, n);

    free(current);

    return result; 
}