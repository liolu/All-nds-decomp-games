/* compiler: 1.2/sp2p3  */
/* func_0205ca1c from children-of-mana/src/auto/func_0205ca1c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020971c8();
extern s32 func_020973ac(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020973d4(M2C_UNK, M2C_UNK *);
extern u16 data_0215e5c0;
extern M2C_UNK func_020c9528;
void func_020c956c(void) {
    if (data_0215e5c0 != 0) {
        return;
    }
    data_0215e5c0 = 1;
    func_020971c8();
    do {

    } while (func_020973ac(0xC, 1) == 0);
    func_020973d4(0xC, &func_020c9528);
}
