/* compiler: 2.0/sp1p5  */
/* func_0202ba1c from advance-wars-days-of-ruin/src/auto/func_0202ba1c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c5198();
extern M2C_UNK func_020c51ac();
extern s32 func_020c6448();
extern M2C_UNK func_020ba56c();
s32 func_020ba4b0(void *arg0) {
    s32 temp_r0;
    s32 temp_r6;

    temp_r0 = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x24))) << 0x1E) >> 0x1F;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (0x38))) != 0) {
        do {
            temp_r6 = func_020c5198();
            func_020ba56c(arg0, 1);
            func_020c51ac(temp_r6);
        } while ((*(s32 *) ((s8 *) (arg0) + (0x38))) != 0);
    }
    return func_020c6448((*(s32 *) ((s8 *) (arg0) + (0x44))), 0, 1 << (*(s32 *) ((s8 *) (arg0) + (0x40))), 0);
}
