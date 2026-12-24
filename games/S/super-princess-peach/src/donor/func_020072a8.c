/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
/* func_02001250 from children-of-mana/src/donor/func_02001250.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned int u32;
typedef signed int s32;
extern s32 func_020072a8(double a, u32 op);
typedef union FpValue {
    u32 word[2];
    float f;
    double d;
    s32 i;
} FpValue;
extern FpValue func_02007354(FpValue x, FpValue y, u32 op);
s32 func_020072a8(double a, u32 op) {
    FpValue x;
    x.d = a;
    return func_02007354(x, x, op).i;
}
