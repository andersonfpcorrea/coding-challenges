#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: ccwc -c <filename>\n");
        return 1;
    }

    char *flag = argv[1];
    char *filename = argv[2];

    if (strcmp(flag, "-c") != 0) {
        printf("Unknown flag: %s\n", flag);
        return 1;
    }

    FILE *file = fopen(filename, "rb");

    if (file == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    long byte_count = 0;

    while (fgetc(file) != EOF) {
        byte_count++;
    }

    printf("%ld %s\n", byte_count, filename);

    fclose(file);

    return 0;
}
