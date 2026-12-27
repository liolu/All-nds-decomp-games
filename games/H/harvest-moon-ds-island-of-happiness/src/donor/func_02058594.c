/* compiler: 2.0/sp1p5  */
/* func_020c7660 from harvest-moon-ds/src/auto/func_020c7660.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0216a3ca;
s32 func_02058594(s32 arg0) {
    if (*((s16 *) ((s8 *) &data_0216a3ca + (arg0 * 2))) != 0) {
        return 1;
    }
    return 0;
}
