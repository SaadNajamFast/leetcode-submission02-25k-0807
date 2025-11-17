#include <stdio.h>

void reverse(char s[], int n) {
    int i = 0, j = n - 1;
    while (i < j) {
        char temp = s[i];
        s[i] = s[j];
        s[j] = temp;
        i++;
        j--;
    }
}

int main() {
    int n;
    scanf("%d", &n);

    char s[n];
    for (int i = 0; i < n; i++) {
        scanf(" %c", &s[i]);
    }

    reverse(s, n);

    for (int i = 0; i < n; i++) {
        printf("%c ", s[i]);
    }

    return 0;
}
