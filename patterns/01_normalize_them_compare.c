#include <stdio.h>
#include <ctype.h>
#include <string.h>

#define MAXLEN 4096

static void read_line(char *s, int cap)
{
    char *p;

    if (fgets(s, cap, stdin) == NULL) {
        s[0] = '\0';
        return;
    }

    p = s;
    while (*p != '\n' && *p != '\0')
        p++;

    if (*p == '\n')
        *p = '\0';
    else
        while (getchar() != '\n' && !feof(stdin))
            ;
}

static void normalize(const char *src, char *dst)
{
    int k = 0;

    while (*src != '\0') {
        if (*src != ' ') {
            dst[k++] = (char)tolower((unsigned char)*src);
        }
        src++;
    }
    dst[k] = '\0';
}

int main(void)
{
    char a[MAXLEN], b[MAXLEN];
    char ca[MAXLEN], cb[MAXLEN];

    read_line(a, sizeof a);
    read_line(b, sizeof b);

    normalize(a, ca);
    normalize(b, cb);

    printf("%s\n", strcmp(ca, cb) == 0 ? "YES" : "NO");
    return 0;
}
