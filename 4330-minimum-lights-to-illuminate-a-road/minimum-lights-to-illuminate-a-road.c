
int minLights(int* lights, int lightsSize) {
    int n = lightsSize;
    int diff[100002] = {0};

    // Mark the illumination ranges
    for (int i = 0; i < n; i++) {
        if (lights[i] > 0) {
            int l = (i - lights[i] > 0) ? i - lights[i] : 0;
            int r = (i + lights[i] < n - 1) ? i + lights[i] : n - 1;

            diff[l]++;
            diff[r + 1]--;
        }
    }

    int active = 0;
    int ans = 0;
    int gap = 0;

    // Calculate visible positions and count dark gaps
    for (int i = 0; i < n; i++) {
        active += diff[i];

        if (active == 0) {
            gap++;
        } else {
            ans += (gap + 2) / 3;
            gap = 0;
        }
    }

    // Handle the final dark gap
    ans += (gap + 2) / 3;

    return ans;
}
