/* compiler: 1.2/sp2p3  */
/* func_020585a4 from children-of-mana/src/auto/func_020585a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02094b30(M2C_UNK);
extern void func_0208fd78(M2C_UNK);
extern s32 data_02159fe4;
extern s32 data_0215e160;
void func_020967e0(void) {
    if (data_02159fe4 != -1) {
        func_0208fd78(data_02159fe4);
    }
    func_02094b30(data_0215e160);
    data_0215e160 = 0;
}
