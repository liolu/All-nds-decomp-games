/* compiler: 1.2/sp2p3  */
/* func_02004470 from atama-de-do-kotencotenco/src/donor/func_02004470.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c58b0(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c5a4c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02100438;
void func_020c21e4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02100438 != -1) && ((u32) arg2 > 0x1CU)) {
        func_020c58b0(data_02100438, arg0, arg1 + 0x05000600, arg2);
        return;
    }
    func_020c5a4c(arg0, arg1 + 0x05000600, arg2);
}
