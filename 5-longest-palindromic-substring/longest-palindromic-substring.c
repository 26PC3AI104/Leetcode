char* longestPalindrome(char* s) {
    int n = 0;

    while (s[n] != '\0') {
        n++;
    }

    int start = 0;
    int maxLength = 1;

    for (int i = 0; i < n; i++) {

        // Case 1: Odd length palindrome
        int left = i;
        int right = i;

        while (left >= 0 && right < n &&
               s[left] == s[right]) {

            if (right - left + 1 > maxLength) {
                start = left;
                maxLength = right - left + 1;
            }

            left--;
            right++;
        }

        // Case 2: Even length palindrome
        left = i;
        right = i + 1;

        while (left >= 0 && right < n &&
               s[left] == s[right]) {

            if (right - left + 1 > maxLength) {
                start = left;
                maxLength = right - left + 1;
            }

            left--;
            right++;
        }
    }

    // Create the resulting substring
    char* result = malloc((maxLength + 1) * sizeof(char));

    for (int i = 0; i < maxLength; i++) {
        result[i] = s[start + i];
    }

    result[maxLength] = '\0';

    return result;
}