#include <stdio.h>

int main() {
    char s[1000];
    int i = 0, j, k, start, end, p;

    // Read sentence
    printf("Enter: ");
    char ch;
    while ((ch = getchar()) != '\n') {
        s[i++] = ch;
    }
    s[i] = '\0';

    printf("Palindromes: ");

    i = 0;
    while (s[i]) {
        // Skip to word start
        while (s[i] == ' ')i++;
        if (!s[i]) break;

        start = i;
        while (s[i] != ' ' && s[i]) i++;
        end = i - 1;

        // Check palindrome
        p = 1;
        j = start;
        k = end;
        while (j < k) {
            if (s[j] != s[k]) {
                p = 0;
                break;
            }
            j++;
            k--;
        }

        // Print if palindrome
        if (p && end >= start) {
            for (j = start; j <= end; j++) {
                putchar(s[j]);
            }
            putchar(' ');
        }
    }

    putchar('\n');
    return 0;
}
