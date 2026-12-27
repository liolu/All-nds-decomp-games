/* compiler: 2.0/sp1p5  */
/* func_020407b0 from puzzle-de-harvest-moon/src/auto/func_020407b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0202a69c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0202aa70(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020e4284;
void func_020243ec(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020e4284 != -1) && ((u32) arg2 > 0x1CU)) {
        func_0202a69c(data_020e4284, arg0, arg1 + 0x5000000, arg2);
        return;
    }
    func_0202aa70(arg0, arg1 + 0x5000000, arg2);
}
