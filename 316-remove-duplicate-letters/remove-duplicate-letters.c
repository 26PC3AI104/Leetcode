char* removeDuplicateLetters(char* s) {
    int last[26] = {0};
    int visited[26] = {0};
    char stack[10001];
    int top = -1;

    int n = strlen(s);
    for (int i = 0; i < n; i++) {
        last[s[i] - 'a'] = i;
    }

    for (int i = 0; i < n; i++) {
        int ch = s[i] - 'a';
        if (visited[ch])
            continue;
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