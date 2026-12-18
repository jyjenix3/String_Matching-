
#include <stdio.h>
#include <string.h>

#define MAX 1000

void buildLPS(char pattern[], int m, int lps[]) {
    int len = 0;
    int i = 1;

    lps[0] = 0;

    while (i < m) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        }
        else {
            if (len != 0)
                len = lps[len - 1];
            else {
                lps[i] = 0;
                i++;
            }
        }
    }
}

void KMP(char text[], char pattern[], int circular) {
    int n = strlen(text);
    int m = strlen(pattern);
    int lps[MAX];

    buildLPS(pattern, m, lps);

    int i = 0, j = 0;
    int count = 0;

    int limit;

    if (circular == 1)
        limit = n + m - 1;
    else
        limit = n;

    while (i < limit) {
        char ch = text[i % n];

        if (ch == pattern[j]) {
            i++;
            j++;

            if (j == m) {
                int index = i - j;

                if (circular == 0 || index < n) {
                    printf("%d ", index);
                    count++;
                }

                j = lps[j - 1];
            }
        }
        else {
            if (j != 0)
                j = lps[j - 1];
            else
                i++;
        }
    }

    if (count == 0)
        printf("Not Found");

    printf("\n");
}

int main() {
    FILE *fp = fopen("input.txt", "r");

    if (fp == NULL) {
        printf("File could not be opened!");
        return 1;
    }

    char text[MAX], pattern[MAX];

    if (fscanf(fp, "%999s", text) != 1 ||
        fscanf(fp, "%999s", pattern) != 1) {
        printf("Invalid input!");
        fclose(fp);
        return 1;
    }

    fclose(fp);

    int n = strlen(text);
    int m = strlen(pattern);

    if (m == 0 || n == 0 || m > n) {
        printf("Invalid input!");
        return 1;
    }

    printf("Linear Matching: ");
    KMP(text, pattern, 0);

    printf("Circular Matching: ");
    KMP(text, pattern, 1);

    return 0;
}
