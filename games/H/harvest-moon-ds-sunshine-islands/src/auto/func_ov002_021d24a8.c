/* func_02133f2c from harvest-moon-ds/src/auto/func_02133f2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef struct {
    s32 a, b;
    u8 *p;
    s32 off;
} S;
s32 func_ov002_021d24a8(S *s) {
    return s->p[s->off] & 0x7F;
}
