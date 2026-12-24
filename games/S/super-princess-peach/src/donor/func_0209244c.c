/* compiler: 1.2/sp2p3  */
/* func_0207713c from cooking-mama/src/auto/func_0207713c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020964e4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32);
void func_0209244c(void) {
    *(s32 *) 0x04000580 = 0xBFFF0000;
    func_020964e4(0, 0xC0000, 0, 0x100000, -0x400000, 0x400000, 0x400000, 1, 0);
    *(s32 *) 0x0400044C = 0;
    *(s32 *) 0x04000440 = 1;
}
