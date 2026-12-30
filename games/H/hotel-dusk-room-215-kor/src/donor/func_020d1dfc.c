/* compiler: 2.0/sp2p2  */
/* func_0201b704 from blue-dragon-awakened-shadow/src/auto/func_0201b704.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
extern s32 data_021fd604;
extern void func_020d06a8(void);
extern double func_020d0bb0(s32 a, void *f, s32 *s, s32 *n, s32 *e);
extern double func_020d5ea8(double x);
double func_020d1dfc(s32 s, s32 *end) {
    s32 n;
    s32 e;
    s32 sp4[2];
    double r;
    double d;
    sp4[1] = 0;
    sp4[0] = s;
    r      = func_020d0bb0(0x7fffffff, (void *) func_020d06a8, sp4, &n, &e);
    if (end != 0) {
        *end = s + n;
    }
    d = func_020d5ea8(r);
    if (e != 0 || (r != 0.0 && (d < 2.2250738585072014e-308 || d > 1.7976931348623157e308))) {
        data_021fd604 = 0x22;
    }
    return r;
}
