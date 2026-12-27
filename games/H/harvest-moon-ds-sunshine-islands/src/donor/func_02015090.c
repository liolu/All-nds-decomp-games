/* compiler: 2.0/sp1p5  */
/* func_0213e980 from harvest-moon-ds/src/auto/func_0213e980.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02018134(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020188b0(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020bb828;
void func_02015090(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020bb828 != -1) && ((u32) arg2 > 0x30U)) {
        func_02018134(data_020bb828, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_020188b0(arg0, arg1 + 0x07000000, arg2);
}
