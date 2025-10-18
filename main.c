#include "libft.h"
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int main(void)
{
    /* ======================= ft_atoi ======================= */
    printf("\nft_atoi tests:\n");
    const char *atoi_tests[] = {
        "123", "-123", "+123", "    456", "   -789", "42abc", "abc42", "", "    ", "+-12"
    };
    for (int i = 0; i < 10; i++)
        printf("ft_atoi(\"%s\") = %d\n", atoi_tests[i], ft_atoi(atoi_tests[i]));

    /* ======================= ft_isalnum ======================= */
    printf("\nft_isalnum tests:\n");
    char alnum_tests[] = {'a','Z','0','9','!',' '};
    for (int i = 0; i < 6; i++)
        printf("ft_isalnum('%c') = %d\n", alnum_tests[i], ft_isalnum(alnum_tests[i]));

    /* ======================= ft_isalpha ======================= */
    printf("\nft_isalpha tests:\n");
    char alpha_tests[] = {'a','Z','0','9','!',' '};
    for (int i = 0; i < 6; i++)
        printf("ft_isalpha('%c') = %d\n", alpha_tests[i], ft_isalpha(alpha_tests[i]));

    /* ======================= ft_isdigit ======================= */
    printf("\nft_isdigit tests:\n");
    char digit_tests[] = {'0','5','9','a',' '};
    for (int i = 0; i < 5; i++)
        printf("ft_isdigit('%c') = %d\n", digit_tests[i], ft_isdigit(digit_tests[i]));

    /* ======================= ft_isprint ======================= */
    printf("\nft_isprint tests:\n");
    for (int i = 0; i < 128; i++)
	{
        if (i % 32 == 0) printf("\n");
        printf("%d ", ft_isprint(i));
	}

    /* ======================= ft_memchr ======================= */
    printf("\n\nft_memchr tests:\n");
    char mem[] = "Hello World";
    printf("ft_memchr(mem, 'o', 11) = %s\n", (char *)ft_memchr(mem, 'o', 11));
    printf("ft_memchr(mem, 'x', 11) = %p\n", ft_memchr(mem, 'x', 11));

    /* ======================= ft_memcmp ======================= */
    printf("\nft_memcmp tests:\n");
    char a[] = "abcde";
    char b[] = "abcdf";
    printf("ft_memcmp(a,b,5) = %d\n", ft_memcmp(a,b,5));
    printf("ft_memcmp(a,b,4) = %d\n", ft_memcmp(a,b,4));

    /* ======================= ft_memcpy ======================= */
    printf("\nft_memcpy tests:\n");
    char src[] = "12345";
    char dst[6];
    ft_memcpy(dst, src, 6);
    printf("dst after ft_memcpy = %s\n", dst);

    /* ======================= ft_memmove ======================= */
    printf("\nft_memmove tests:\n");
    char overlap[] = "abcdef";
    ft_memmove(overlap+2, overlap, 4); // overlapping regions
    printf("overlap after ft_memmove = %s\n", overlap);

    /* ======================= ft_memset ======================= */
    printf("\nft_memset tests:\n");
    char ms[] = "Hello!";
    ft_memset(ms, 'x', 5);
    printf("ms after ft_memset = %s\n", ms);

    /* ======================= ft_strchr ======================= */
    printf("\nft_strchr tests:\n");
    char *s = "Hello World";
    printf("ft_strchr(s,'o') = %s\n", ft_strchr(s,'o'));
    printf("ft_strchr(s,'x') = %p\n", ft_strchr(s,'x'));
    printf("ft_strchr(s,'\\0') = %s\n", ft_strchr(s,'\0'));

    /* ======================= ft_strdup ======================= */
    printf("\nft_strdup tests:\n");
    char *dup = ft_strdup("duplicate me");
    printf("dup = %s\n", dup);
    free(dup);

    /* ======================= ft_strlcat ======================= */
    printf("\nft_strlcat tests:\n");
    char dest[20] = "Hello";
    size_t res = ft_strlcat(dest," World!", 20);
    printf("dest = %s, returned = %zu\n", dest, res);

    /* ======================= ft_strlcpy ======================= */
    printf("\nft_strlcpy tests:\n");
    char d[10];
    size_t r = ft_strlcpy(d,"abcdef", 4);
    printf("d = %s, returned = %zu\n", d, r);

    /* ======================= ft_strlen ======================= */
    printf("\nft_strlen tests:\n");
    printf("ft_strlen(\"Hello\") = %zu\n", ft_strlen("Hello"));

    /* ======================= ft_strncmp ======================= */
    printf("\nft_strncmp tests:\n");
    printf("ft_strncmp(\"abc\",\"abd\",3) = %d\n", ft_strncmp("abc","abd",3));
    printf("ft_strncmp(\"abc\",\"abc\",3) = %d\n", ft_strncmp("abc","abc",3));
    printf("ft_strncmp(\"abc\",\"ab\",3) = %d\n", ft_strncmp("abc","ab",3));

    /* ======================= ft_strrchr ======================= */
    printf("\nft_strrchr tests:\n");
    printf("ft_strrchr(\"Hello World\",'o') = %s\n", ft_strrchr("Hello World",'o'));

    /* ======================= ft_strstr ======================= */
    printf("\nft_strstr tests:\n");
    printf("ft_strstr(\"Hello World\",\"World\") = %s\n", ft_strstr("Hello World","World"));
    printf("ft_strstr(\"Hello World\",\"world\") = %p\n", ft_strstr("Hello World","world"));

    /* ======================= ft_tolower ======================= */
    printf("\nft_tolower tests:\n");
    printf("ft_tolower('A') = %c\n", ft_tolower('A'));
    printf("ft_tolower('a') = %c\n", ft_tolower('a'));

    /* ======================= ft_toupper ======================= */
    printf("\nft_toupper tests:\n");
    printf("ft_toupper('a') = %c\n", ft_toupper('a'));
    printf("ft_toupper('A') = %c\n", ft_toupper('A'));

    return 0;
}
