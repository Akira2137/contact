#include <stdio.h>

int main(void)
{
    FILE *fp;
    char line[128];
    int count = 0;
 
    fp = fopen("notes.txt", "w");
    if (fp == NULL) {
        perror("fopen write");
        return 1;
    }
    fprintf(fp, "hello\n");
    fprintf(fp, "world\n");
    fclose(fp);

    fp = fopen("notes.txt", "r");
    if (fp == NULL) {
        perror("fopen read");
        return 1;
    }
    while (fgets(line, sizeof line, fp) != NULL) {
        printf("%d: %s", ++count, line);
        if (ferror(fp)) {
            perror("fgets");
            break;
        }
    }
    fclose(fp);

    printf("total %d lines\n", count);
    return 0;
}
