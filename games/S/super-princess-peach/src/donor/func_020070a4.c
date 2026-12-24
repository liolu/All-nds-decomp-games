/* compiler: 1.2/sp2p3  */
/* func_02000ff4 from children-of-mana/src/donor/func_02000ff4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02006f70(M2C_UNK);
extern M2C_UNK func_0200cd10();
extern M2C_UNK (*data_0215acb4)();
extern s32 data_0215acbc;
void func_020070a4(M2C_UNK arg0) {
    if (data_0215acbc == 0) {
        func_0200cd10();
        if (data_0215acb4 != ((void *) 0)) {
            data_0215acb4();
            data_0215acb4 = ((void *) 0);
        }
    }
    func_02006f70(arg0);
}
