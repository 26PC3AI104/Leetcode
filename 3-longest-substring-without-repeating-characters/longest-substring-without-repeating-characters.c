int lengthOfLongestSubstring(char* s) {
    int lastSeen[256];

    // Initialize all characters as not seen
    for (int i = 0; i < 256; i++) {
        lastSeen[i] = -1;
    }

    int left = 0;
    int maxLength = 0;

    for (int right = 0; s[right] != '\0'; right++) {

        // Check if character was already seen
        if (lastSeen[(unsigned char)s[right]] >= left) {
            left = lastSeen[(unsigned char)s[right]] + 1;
        }

        // Update last position of character
        lastSeen[(unsigned char)s[right]] = right;

        // Calculate current window length
        int currentLength = right - left + 1;

        if (currentLength > maxLength) {
            maxLength = currentLength;
        }
    }

    return maxLength; 
}