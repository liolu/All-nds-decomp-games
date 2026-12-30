/* compiler: 1.2/sp2p3  */
/* func_0200b604 from atama-de-do-kotencotenco/src/donor/func_0200b604.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c6734(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
extern void func_020c670c(void *);
s32 func_020c68f4(s32 arg0, s32 arg1) {
    u8 sp0[0x48];

    func_020c670c(sp0);
    if (func_020c6734((s32) sp0, arg1, arg0, 0) != 0) {
        return 1;
    }
    return 0;
}
