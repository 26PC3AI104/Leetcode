char* smallestSubsequence(char* s) {

    int last[26] = {0};
    int visited[26] = {0};
    char stack[10001];
    int top = -1;

    int n = strlen(s);

    // Store the last occurrence of each character
    for (int i = 0; i < n; i++) {
        last[s[i] - 'a'] = i;
    }

    for (int i = 0; i < n; i++) {
        int ch = s[i] - 'a';

        // Skip if character is already present
        if (visited[ch])
            continue;

        // Remove larger characters if they appear again later
        while (top >= 0 &&
               stack[top] > s[i] &&
               last[stack[top] - 'a'] > i) {

            visited[stack[top] - 'a'] = 0;
            top--;
        }

        stack[++top] = s[i];
        visited[ch] = 1;
    }

    stack[top + 1] = '\0';

    return strdup(stack);
}