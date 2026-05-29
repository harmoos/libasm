#include <stdio.h>
#include <string.h>
#include <unistd.h>
#include <errno.h>
#include <stdlib.h>

extern size_t ft_strlen(const char *str);
extern char *ft_strcpy(char *dest, const char *src);
extern int ft_strcmp(const char *s1, const char *s2);
extern ssize_t ft_write(int fd, const void *buf, size_t count);
extern ssize_t ft_read(int fd, const void *buf, size_t count);
extern char *ft_strdup(const char *s);

int main() {
    char *s1 = "First";
    char *s2 = "Second";
    char *s3 = "";

    printf("---------------------------------------------------------\n");
    printf("Testing ft_strlen\n");
    printf("---------------------------------------------------------\n");

    printf("String: '%s'\n", s1);
    printf("Expected: %zu | Result: %zu\n\n", strlen(s1), ft_strlen(s1));

    printf("String: '%s'\n", s2);
    printf("Expected: %zu | Result: %zu\n\n", strlen(s2), ft_strlen(s2));

    printf("String: '%s'\n", s3);
    printf("Expected: %zu | Result: %zu\n", strlen(s3), ft_strlen(s3));

    char *src = "First";
    char dest[100];

    printf("---------------------------------------------------------\n");
    printf("Testing ft_strcpy\n");
    printf("---------------------------------------------------------\n");

    ft_strcpy(dest, src);
    printf("Expected: %s | Result: %s\n\n", strcpy(dest, src), ft_strcpy(dest, src));
    printf("Result in dest: %s\n", dest);

    char *str1 = "Hello";
    char *str2 = "Hello";
    char *str3 = "Hella";

    printf("---------------------------------------------------------\n");
    printf("Testing ft_strcmp\n");
    printf("---------------------------------------------------------\n");

    printf("Equal   | Expected: %d | Result: %d\n", strcmp(str1, str2), ft_strcmp(str1, str2));
    printf("Diff | Expected: %d | Result: %d\n", strcmp(str1, str3), ft_strcmp(str1, str3));

    printf("---------------------------------------------------------\n");
    printf("Testing ft_read and ft_write\n");
    printf("---------------------------------------------------------\n");


    int ret;
    char buf[100];
    
    ret = ft_write(1, "Test correct\n", 13);
    printf("Return 1: %d\n", ret);

    errno = 0;
    ret = ft_write(-1, "Bad fd\n", 16);
    printf("Return 2: %d | Errno code: %d\n", ret, errno);

    ret = ft_read(1, buf, 13);
    printf("Return 1: %d buffer: %s\n", ret, buf);

    errno = 0;
    ret = ft_read(-1, buf, 16);
    printf("Return 2: %d | Errno code: %d\n", ret, errno);


    printf("---------------------------------------------------------\n");
    printf("Testing ft_strdup\n");
    printf("---------------------------------------------------------\n");


    char *original = "My ft_strdup from assembly!";
    char *string_c;
    char *string_asm;

    string_c = strdup(original);
    string_asm = ft_strdup(original);

    printf("Original:  '%s'\n", original);
    printf("C strdup:  '%s'\n", string_c);
    printf("ft_strdup: '%s'\n\n", string_asm);

    printf("pointer original:  %p\n", original);
    printf("pointer c strdup:  %p\n", string_c);
    printf("pointer ft_strdup: %p\n", string_asm);

    if (original != string_asm) {
        printf("\nsucess 1\n");
    } else {
        printf("\nerror, it's the same pointer\n");
    }

    free(string_c);
    free(string_asm);
    printf("success\n");


    return 0;
}