/* func_0214b948 from https://github.com/GoldieLeGenie/DQIV-DECOMP libs/MSL/src/printf.c (license: none), reused by
 * tools/donor_match.py */
typedef char *va_list;
int func_0214b994(char *s, unsigned int n, const char *format, va_list arg);
int func_0214b948(char *s, const char *format, ...) {
    return func_0214b994(
        s, 0xffffffffUL, format,
        ((va_list) ((char *) ((unsigned int) (&format) & ~3U) + ((((unsigned int) (sizeof(format))) + 3U) & ~3U))));
}
