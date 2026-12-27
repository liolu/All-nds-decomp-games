/* compiler: 2.0/sp1p5  */
/* func_02133f40 from harvest-moon-ds/src/auto/func_02133f40.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 a, b;
    u8 *p;
    s32 off;
} S;
s32 func_020426a4(S *s) {
    if (s->p[s->off] & 0x80) {
        return 1;
    }
    return 0;
}
