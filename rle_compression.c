
#include <stdio.h>
#include <string.h>

#define MAX 1000

void compress(char input[], char output[]) {
    int i = 0;
    int j = 0;

    while (input[i] != '\0') {

        char current = input[i];
        int count = 0;

        while (input[i] == current) {
            count++;
            i++;
        }

        j += sprintf(&output[j], "%c%d", current, count);
    }

    output[j] = '\0';
}

int decompress(char input[], char output[]) {
    int i = 0;
    int j = 0;

    while (input[i] != '\0') {

        char current = input[i++];

        if (input[i] < '0' || input[i] > '9')
            return 0;

        int count = 0;

        while (input[i] >= '0' && input[i] <= '9') {
            count = count * 10 + (input[i] - '0');
            i++;

            if (count > MAX)
                return 0;
        }

        if (count <= 0 || j + count >= MAX)
            return 0;

        for (int k = 0; k < count; k++) {
            output[j++] = current;
        }
    }

    output[j] = '\0';
    return 1;
}

int main() {

    char original[MAX];
    char compressed[MAX];
    char restored[MAX];

    printf("Enter text to compress: ");

    if (!fgets(original, MAX, stdin)) {
        printf("Input error!\n");
        return 1;
    }

    original[strcspn(original, "\n")] = '\0';

    if (strlen(original) == 0) {
        printf("Empty input!\n");
        return 1;
    }

    compress(original, compressed);

    printf("\nOriginal Text   : %s\n", original);
    printf("Compressed Text : %s\n", compressed);

    if (decompress(compressed, restored)) {
        printf("Restored Text   : %s\n", restored);
    } else {
        printf("Decompression failed!\n");
        return 1;
    }

    if (strcmp(original, restored) == 0) {
        printf("\nVerification: SUCCESS\n");
    } else {
        printf("\nVerification: FAILED\n");
    }

    return 0;
}
