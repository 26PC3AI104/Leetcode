/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* toggleLightBulbs(int* bulbs, int bulbsSize, int* returnSize) {
    int status[101] = {0};
    for (int i = 0; i < bulbsSize; i++) {
        status[bulbs[i]] = !status[bulbs[i]];
    }
    *returnSize = 0;
    for (int i = 1; i <= 100; i++) {
        if (status[i]) {
            (*returnSize)++;
        }
    }
    int* result = (int*)malloc((*returnSize) * sizeof(int));

    int k = 0;
    for (int i = 1; i <= 100; i++) {
        if (status[i]) {
            result[k++] = i;
        }
    }

    return result;
}