/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02095280(M2C_UNK);
extern void func_0208fd78(M2C_UNK);
extern s32 data_02159fe4;
extern s32 data_0215e14c;
extern s32 data_0215e150;
void func_020968c4(void) {
    if (data_02159fe4 != -1) {
        func_0208fd78(data_02159fe4);
    }
    func_02095280(data_0215e150);
    data_0215e150 = 0;
    data_0215e14c = 0;
}
