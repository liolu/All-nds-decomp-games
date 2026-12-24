/* compiler: 1.2/sp2p3  */
/* func_02008ccc from atama-de-do-kotencotenco/src/donor/func_02008ccc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c30d0(M2C_UNK);
extern s32 func_020c564c(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c5674(M2C_UNK, M2C_UNK *);
extern s32 func_020c448c();
extern M2C_UNK func_020c45cc;
void func_020c4560(void) {
    func_020c5674(7, &func_020c45cc);
    if (func_020c448c() == 0) {
        return;
    }
    if (func_020c564c(7, 1) != 0) {
        return;
    }
    do {
        func_020c30d0(0x64);
    } while (func_020c564c(7, 1) == 0);
}
