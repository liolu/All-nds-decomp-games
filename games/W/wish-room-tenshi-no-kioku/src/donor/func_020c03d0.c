/* compiler: 1.2/sp2p3  */
/* func_02004414 from atama-de-do-kotencotenco/src/donor/func_02004414.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c3a6c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c3bc0(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020fd450;
void func_020c03d0(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020fd450 != -1) && ((u32) arg2 > 0x30U)) {
        func_020c3a6c(data_020fd450, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_020c3bc0(arg0, arg1 + 0x07000000, arg2);
}
