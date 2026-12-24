/* compiler: 1.2/sp2p3  */
/* func_020524fc from children-of-mana/src/auto/func_020524fc.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02090b80();
extern M2C_UNK func_02090c7c();
extern M2C_UNK func_020971c8();
extern s32 func_020973ac(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020973d4(M2C_UNK, M2C_UNK *);
extern s32 data_0215d02c;
extern s32 data_0215d030;
extern M2C_UNK func_02090be0;
extern M2C_UNK func_02090c40;
void func_02090e48(void) {
    if (data_0215d02c != 0) {
        return;
    }
    data_0215d02c = 1;
    func_02090b80();
    func_020971c8();
    do {

    } while (func_020973ac(0xD, 1) == 0);
    func_020973d4(0xD, &func_02090c40);
    func_02090c7c();
    func_020973d4(0xD, ((void *) 0));
    func_020973d4(0xD, &func_02090be0);
    data_0215d030 = 0;
}
