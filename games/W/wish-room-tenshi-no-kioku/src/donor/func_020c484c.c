/* compiler: 1.2/sp2p3  */
/* func_02008ccc from atama-de-do-kotencotenco/src/donor/func_02008ccc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c33bc(M2C_UNK);
extern s32 func_020c5938(M2C_UNK, M2C_UNK);
extern M2C_UNK func_020c5960(M2C_UNK, M2C_UNK *);
extern s32 func_020c4778();
extern M2C_UNK func_020c48b8;
void func_020c484c(void) {
    func_020c5960(7, &func_020c48b8);
    if (func_020c4778() == 0) {
        return;
    }
    if (func_020c5938(7, 1) != 0) {
        return;
    }
    do {
        func_020c33bc(0x64);
    } while (func_020c5938(7, 1) == 0);
}
