#include <stdio.h>
#include <string.h>

#define MAXLEN 100

void move(char *st);
char *s_gets(char *st, int n);
int count(char *st);

int main(void)
{
    char line[MAXLEN] = {0};
    char a[MAXLEN] = {0};
    char b[MAXLEN] = {0};
    int index = 0;
    int counting1 = 0, counting2 = 0;
    int i;

    /* 只读一行，再切成两个词（判题就是一行） */
    if (s_gets(line, MAXLEN) == NULL)
        return 0;

    if (sscanf(line, "%99s %99s", a, b) != 2) {
        printf("false\n");
        return 0;
    }

    counting1 = count(a);
    counting2 = count(b);

    /* 第一轮：a 的每种移位里，看 b 是不是子串 */
    for (i = 0; i < counting1; i++) {
        if (strstr(a, b) != NULL) {
            index = 1;
            break;
        }
        move(a);
    }

    /* 第二轮：反过来，b 的每种移位里，看 a 是不是子串 */
    if (index == 0) {
        for (i = 0; i < counting2; i++) {
            if (strstr(b, a) != NULL) {
                index = 1;
                break;
            }
            move(b);
        }
    }

    if (index)
        printf("true\n");
    else
        printf("false\n");

    return 0;
}

/* 把第一个字符移到末尾 */
void move(char *st)
{
    char *p = st;
    char first;

    if (*st == '\0')
        return;

    first = *st;

    while (*p != '\0') {
        *p = *(p + 1);
        p++;
    }

    *p = first;
}

/* 读一行，去掉行尾换行；行太长时清掉剩余字符 */
char *s_gets(char *st, int n)
{
    char *ret = fgets(st, n, stdin);
    char *p;

    if (ret == NULL)
        return NULL;

    p = ret;
    while (*p != '\n' && *p != '\0')
        p++;

    if (*p == '\n')
        *p = '\0';
    else
        while (getchar() != '\n' && !feof(stdin))
            ;

    return ret;
}

/* 数长度 */
int count(char *st)
{
    int num = 0;
    char *p = st;

    while (*p != '\0') {
        num++;
        p++;
    }
    return num;
}
