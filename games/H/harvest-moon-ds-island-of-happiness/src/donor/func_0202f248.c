/* compiler: 2.0/sp1p5  */
/* memmove from harvest-moon-ds/src/auto/func_021486a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned long u32;
void *func_0202f248(void *dst, const void *src, u32 n) {
    const s8 *s = (const s8 *) src;
    s8 *d;
    if (src >= dst) {
        d = (s8 *) dst;
        for (; n != 0; n--) {
            *d++ = *s++;
        }
    } else {
        s = (const s8 *) src + n;
        d = (s8 *) dst + n;
        for (; n != 0; n--) {
            *--d = *--s;
        }
    }
    return dst;
}
