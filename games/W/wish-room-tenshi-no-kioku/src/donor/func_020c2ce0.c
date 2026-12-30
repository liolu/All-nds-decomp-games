/* compiler: 1.2/sp2p3  */
/* func_0200701c from atama-de-do-kotencotenco/src/donor/func_0200701c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c25b8();
extern M2C_UNK func_020c2a74(M2C_UNK, s32);
extern M2C_UNK func_020c2a88(M2C_UNK, s32);
extern s32 func_020c2a9c(M2C_UNK);
extern s32 func_020c2b88(M2C_UNK);
extern M2C_UNK func_020c2ee0(s32);
extern M2C_UNK func_020c2ee8(s32);
extern s32 data_021f98f0;
void func_020c2ce0(void) {
    func_020c2a88(2, func_020c2b88(2));
    func_020c2a74(2, func_020c2a9c(2));
    if ((data_021f98f0 != 0) && ((func_020c25b8() & 3) != 1)) {
        return;
    }
    func_020c2ee0(0x0200002B);
    func_020c2ee8(0x023E0021);
}
