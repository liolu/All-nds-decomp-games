/* compiler: 1.2/sp2p3  */
/* func_02064f2c from children-of-mana/src/auto/func_02064f2c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020920a8(s32);
extern s32 func_02092298(M2C_UNK, s32);
s32 func_02092164(M2C_UNK arg0, s32 *arg1) {
    s32 temp_r0;

    temp_r0 = func_02092298(arg0, 0x4345424B);
    if (temp_r0 == 0) {
        *arg1 = 0;
        return 0;
    }
    func_020920a8(temp_r0 + 8);
    *arg1 = temp_r0 + 8;
    return 1;
}
