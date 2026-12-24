/* compiler: 1.2/sp2p3  */
/* func_0205876c from children-of-mana/src/auto/func_0205876c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02094f88(M2C_UNK);
extern void func_0208fd78(M2C_UNK);
extern s32 data_02159fe4;
extern s32 data_0215e168;
extern s32 data_0215e16c;
void func_02096e3c(void) {
    if (data_02159fe4 != -1) {
        func_0208fd78(data_02159fe4);
    }
    func_02094f88(data_0215e16c);
    data_0215e16c = 0;
    data_0215e168 = 0;
}
