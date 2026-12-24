/* compiler: 1.2/sp2p3  */
/* func_020fb190 from sims-2-the/src/auto/func_020fb190.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 data_0215e4e4;
extern s32 func_020c8270();
extern M2C_UNK func_020c8690(M2C_UNK, s32);
extern M2C_UNK func_020c86a4(M2C_UNK, s32);
extern s32 func_020c86b8(M2C_UNK);
extern s32 func_020c87a0(M2C_UNK);
extern M2C_UNK func_020c8f48(s32);
extern M2C_UNK func_020c8f50(s32);
void func_020c88f4(void) {
    func_020c86a4(2, func_020c87a0(2));
    func_020c8690(2, func_020c86b8(2));
    if ((data_0215e4e4 != 0) && (*(u16 *) 0x027FFC40 != 2) && ((func_020c8270() & 3) != 1)) {
        return;
    }
    func_020c8f48(0x0200002B);
    func_020c8f50(0x023E0021);
}
