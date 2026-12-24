/* compiler: 1.2/sp2p3  */
/* func_020591d0 from children-of-mana/src/auto/func_020591d0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_02090070(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020902ac(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02159fe4;
void func_02096ca8(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02159fe4 != -1) && ((u32) arg2 > 0x30U)) {
        func_02090070(data_02159fe4, arg0, arg1 + 0x07000400, arg2);
        return;
    }
    func_020902ac(arg0, arg1 + 0x07000400, arg2);
}
