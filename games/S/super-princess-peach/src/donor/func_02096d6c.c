/* compiler: 1.2/sp2p3  */
/* func_02059294 from children-of-mana/src/auto/func_02059294.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0208ff68(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0209027c(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_02159fe4;
void func_02096d6c(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_02159fe4 != -1) && ((u32) arg2 > 0x1CU)) {
        func_0208ff68(data_02159fe4, arg0, arg1 + 0x05000600, arg2);
        return;
    }
    func_0209027c(arg0, arg1 + 0x05000600, arg2);
}
