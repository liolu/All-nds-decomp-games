/* compiler: 2.0/sp1p5 -O4,s */
/* func_020cc3fc from luminous-arc-2/src/auto/func_020cc3fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006564(M2C_UNK, void *, M2C_UNK);
extern M2C_UNK data_021137a4;
extern M2C_UNK data_021157a4;
void func_0207d520(s32 arg0, u32 arg1, s32 arg2) {
    s32 var_r10;
    u32 var_r6;

    var_r10 = arg0;
    var_r6  = 0;
    if (arg1 == 0) {
        return;
    }
    do {
        if (arg2 & 1) {
            func_02006564(0, (M2C_UNK *) ((s8 *) &data_021137a4 + (var_r10 << 6)), 0x40);
        }
        if (arg2 & 2) {
            func_02006564(0, (M2C_UNK *) ((s8 *) &data_021157a4 + (var_r10 << 6)), 0x40);
        }
        var_r6 += 1;
        var_r10 += 1;
    } while (var_r6 < arg1);
}
