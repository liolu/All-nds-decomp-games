/* compiler: 2.0/sp1p5  */
/* func_020cf884 from luminous-arc-2/src/auto/func_020cf884.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02000f64(s32);
void func_0208af28(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = arg3 - arg1;
    temp_r2 = arg2 - arg0;
    func_02000f64(((temp_r2 * temp_r2) + (temp_r3 * temp_r3)) << 0xC);
}
