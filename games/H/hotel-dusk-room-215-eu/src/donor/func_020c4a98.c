/* compiler: 1.2/sp2p3  */
/* func_0200701c from atama-de-do-kotencotenco/src/donor/func_0200701c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c4370();
extern M2C_UNK func_020c482c(M2C_UNK, s32);
extern M2C_UNK func_020c4840(M2C_UNK, s32);
extern s32 func_020c4854(M2C_UNK);
extern s32 func_020c4940(M2C_UNK);
extern M2C_UNK func_020c4c98(s32);
extern M2C_UNK func_020c4ca0(s32);
extern s32 data_021fcdb0;
void func_020c4a98(void) {
    func_020c4840(2, func_020c4940(2));
    func_020c482c(2, func_020c4854(2));
    if ((data_021fcdb0 != 0) && ((func_020c4370() & 3) != 1)) {
        return;
    }
    func_020c4c98(0x0200002B);
    func_020c4ca0(0x023E0021);
}
