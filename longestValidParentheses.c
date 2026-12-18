int longestValidParentheses(char* s) {
    int len = strlen(s);
    int* dp = (int*) calloc(len + 1, sizeof(int));
    for (int i = 1; i < len; i++) {
        if (s[i] == '(') {
            continue;
        } else if (s[i - 1] == '(') {
            dp[i + 1] = dp[i - 1] + 2;
        } else if (i - dp[i] >= 1 && s[i - dp[i] - 1] == '(') {
            dp[i + 1] = dp[i] + dp[i - dp[i] - 1] + 2;
        }
    }
    int max = 0;
    for (int i = 0; i <= len; i++) {
        if (dp[i] > max) {
            max = dp[i];
        }
    }
    free(dp);
    return max;
}
