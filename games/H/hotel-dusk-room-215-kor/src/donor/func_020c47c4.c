/* compiler: 1.2/sp2p3  */
/* func_02008ccc from atama-de-do-kotencotenco/src/donor/func_02008ccc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c2eb8(M2C_UNK);
extern s32 func_020c5100(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c50b4(M2C_UNK, M2C_UNK *);
extern s32 func_020c4894();
extern M2C_UNK func_020c47a0;
void func_020c47c4(void) {
    func_020c50b4(7, &func_020c47a0);
    if (func_020c4894() == 0) {
        return;
    }
    if (func_020c5100(7, 1) != 0) {
        return;
    }
    do {
        func_020c2eb8(0x64);
    } while (func_020c5100(7, 1) == 0);
}
