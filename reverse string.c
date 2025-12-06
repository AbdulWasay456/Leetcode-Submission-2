#include <stdio.h>

void reverseRec(char s[], int i, int n) {
    if (i == n) return;

    char ch = s[i];
    reverseRec(s, i + 1, n);
    s[n - 1 - i] = ch;
}

void reverseString(char s[], int size) {
    reverseRec(s, 0, size);
}

int main() {
    char s[] = "hello";
    int len = sizeof(s) - 1;

    printf("Original: %s\n", s);

    reverseString(s, len);

    printf("Reversed: %s\n", s);

    return 0;
}

