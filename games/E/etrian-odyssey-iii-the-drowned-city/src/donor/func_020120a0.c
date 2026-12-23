/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_020108e0 from atama-de-do-kotencotenco/src/donor/func_020108e0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned long size_t;
typedef unsigned short wchar_t;
extern char *func_02014544(char *dest, const char *src, size_t n);
extern int func_02012084(char *s, wchar_t wchar);
int func_020120a0(char *s, const wchar_t *pwcs, unsigned int n) {
    int chars_written = 0;
    int result;
    char temp[3];
    const unsigned short *source;

    if (s == 0 || pwcs == 0) {
        return 0;
    }

    source = pwcs;
    while (chars_written <= n) {
        if (!*source) {
            *(s + chars_written) = '\0';
            break;
        } else {
            result = func_02012084(temp, *source++);
            if ((chars_written + result) <= n) {
                func_02014544(s + chars_written, temp, result);
                chars_written += result;
            } else {
                break;
            }
        }
    }

    return chars_written;
}
