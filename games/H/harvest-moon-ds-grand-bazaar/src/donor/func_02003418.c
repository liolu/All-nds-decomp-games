/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* sprintf from harvest-moon-ds/src/auto/func_0214a92c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef char *va_list;
extern int func_020033b0(char *s, unsigned int n, const char *format, va_list arg);
int func_02003418(char *s, const char *format, ...) {
    return func_020033b0(
        s, 0xffffffffUL, format,
        ((va_list) ((char *) ((unsigned int) (&format) & ~3U) + ((((unsigned int) (sizeof(format))) + 3U) & ~3U))));
}
