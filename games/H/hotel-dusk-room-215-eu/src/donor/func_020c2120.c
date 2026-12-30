/* compiler: 1.2/sp2p3  */
/* func_020043ac from atama-de-do-kotencotenco/src/donor/func_020043ac.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c5928(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c5a7c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02100438;
void func_020c2120(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02100438 != -1) && ((u32) arg2 > 0x30U)) {
        func_020c5928(data_02100438, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_020c5a7c(arg0, arg1 + 0x07000400, arg2);
}
