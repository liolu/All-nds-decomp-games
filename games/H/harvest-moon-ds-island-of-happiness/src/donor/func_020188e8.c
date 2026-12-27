/* compiler: 2.0/sp1p5  */
/* func_020bdd70 from harvest-moon-ds-grand-bazaar/src/donor/func_020bdd70.c (same code in another game of this workspace),
 * reused by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern void func_0201c5a4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_0201cc38(M2C_UNK, M2C_UNK, M2C_UNK);
extern s32 data_020ce948;
void func_020188e8(s32 arg0, s32 arg1, s32 arg2) {
    if ((data_020ce948 != -1) && ((u32) arg2 > 0x1CU)) {
        func_0201c5a4(data_020ce948, arg0, arg1 + 0x5000000, arg2);
        return;
    }
    func_0201cc38(arg0, arg1 + 0x5000000, arg2);
}
