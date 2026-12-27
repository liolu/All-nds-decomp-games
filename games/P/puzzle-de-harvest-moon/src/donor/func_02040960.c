/* compiler: 2.0/sp1p5  */
/* func_0213e9d4 from harvest-moon-ds/src/auto/func_0213e9d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020439a0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_02043e0c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02067350;
void func_02040960(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02067350 != -1) && ((u32) arg2 > 0x30U)) {
        func_020439a0(data_02067350, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_02043e0c(arg0, arg1 + 0x07000400, arg2);
}
