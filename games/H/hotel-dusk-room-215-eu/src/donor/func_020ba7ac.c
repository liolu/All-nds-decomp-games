/* compiler: 2.0/sp1p5  */
/* func_0202b70c from advance-wars-days-of-ruin/src/auto/func_0202b70c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c6448();
extern M2C_UNK func_020cb734();
extern M2C_UNK func_020cb71c();
s32 func_020ba7ac(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020c6448((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
    temp_r0_2 = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F;
    if (temp_r0_2 != 0) {
        return temp_r0_2;
    }
    func_020cb734(arg0 + 8);
    func_020cb71c(arg0 + 0x14);
    temp_r0                             = (*(s32 *) ((s8 *) (arg0) + (0x24))) | 2;
    (*(s32 *) ((s8 *) (arg0) + (0x24))) = temp_r0;
    return temp_r0;
}
