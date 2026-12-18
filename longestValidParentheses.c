int longestValidParentheses(char* s) {
    int len = strlen(s);
    s = memcpy((char*) malloc(len + 1) + 1, s, len) - 1;
    int* dp = (int*) calloc(len + 1, sizeof(int));
    for (int i = 1; i <= len; i++) {
        if (s[i] == ')' && s[i - dp[i - 1] - 1] == '(') {
            dp[i] = dp[i - 1] + dp[i - dp[i - 1] - 2] + 2;
        }
    }
    int max = 0;
    for (int i = 1; i <= len; i++) {
        if (dp[i] > max) {
            max = dp[i];
        }
    }
    free(dp);
    free(s);
    return max;
}
