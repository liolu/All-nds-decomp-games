/* compiler: 2.0/sp1p5  */
/* func_0213e9d4 from harvest-moon-ds/src/auto/func_0213e9d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c3a74(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c3f88(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02150b28;
void func_020bdf20(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02150b28 != -1) && ((u32) arg2 > 0x30U)) {
        func_020c3a74(data_02150b28, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_020c3f88(arg0, arg1 + 0x07000400, arg2);
}
