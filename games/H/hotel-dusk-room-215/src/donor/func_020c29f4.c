/* compiler: 1.2/sp2p3  */
/* func_0200701c from atama-de-do-kotencotenco/src/donor/func_0200701c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c22cc();
extern M2C_UNK func_020c2788(M2C_UNK, s32);
extern M2C_UNK func_020c279c(M2C_UNK, s32);
extern s32 func_020c27b0(M2C_UNK);
extern s32 func_020c289c(M2C_UNK);
extern M2C_UNK func_020c2bf4(s32);
extern M2C_UNK func_020c2bfc(s32);
extern s32 data_021f9870;
void func_020c29f4(void) {
    func_020c279c(2, func_020c289c(2));
    func_020c2788(2, func_020c27b0(2));
    if ((data_021f9870 != 0) && ((func_020c22cc() & 3) != 1)) {
        return;
    }
    func_020c2bf4(0x0200002B);
    func_020c2bfc(0x023E0021);
}
