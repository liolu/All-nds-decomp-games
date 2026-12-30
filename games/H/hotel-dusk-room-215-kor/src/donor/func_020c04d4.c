/* compiler: 1.2/sp2p3  */
/* func_02004414 from atama-de-do-kotencotenco/src/donor/func_02004414.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_020c3260(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c36cc(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020fd29c;
void func_020c04d4(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020fd29c != -1) && ((u32) arg2 > 0x30U)) {
        func_020c3260(data_020fd29c, arg0, arg1 + 0x07000000, arg2);
        return;
    }
    func_020c36cc(arg0, arg1 + 0x07000000, arg2);
}
