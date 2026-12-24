/* compiler: 1.2/sp2p3  */
/* func_020588a8 from children-of-mana/src/auto/func_020588a8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02095338(M2C_UNK);
extern void func_0208fd78(M2C_UNK);
extern s32 data_02159fe4;
extern s32 data_0215e154;
extern s32 data_0215e158;
extern s32 data_0215e15c;
void func_02096a00(void) {
    if (data_02159fe4 != -1) {
        func_0208fd78(data_02159fe4);
    }
    func_02095338(data_0215e15c);
    data_0215e15c = 0;
    data_0215e158 = 0;
    data_0215e154 = 0;
}
