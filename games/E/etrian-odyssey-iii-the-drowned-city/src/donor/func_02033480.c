/* compiler: 2.0/sp1p5 -O4,p -lang c99 -ipa file -inline on,noauto */
/* func_0210a080 from https://github.com/persecom/radiant-historia-decomp src/auto/main_02109FAC.c (license: none), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned int u32;
u32 func_02033480(const s8 *s, u32 mask) {
    u32 ch;
    u32 c = *s++;
    if (c == 92) {
        c = 47;
    }
    if (c >= 65 && c <= 90) {
        c += 32;
    }
    if (c == 47) {
        c = 0;
    }
    while (*s) {
        ch = *s++;
        if (ch == 92) {
            ch = 47;
        }
        if (ch >= 65 && ch <= 90) {
            ch += 32;
        }
        c = 37 * c + ch;
    }
    return c & (mask - 1);
}
