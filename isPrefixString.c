bool isPrefixString(char* s, char** words, int wordsSize) {
    for (int i = 0; i < wordsSize && *s; i++) {
        char* word = words[i];
        while (*s && *word && *s == *word) {
            s++;
            word++;
        }
        if (*word) {
            return false;
        }
    }
    return *s == '\0';
}
