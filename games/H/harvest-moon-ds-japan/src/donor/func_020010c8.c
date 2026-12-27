/* compiler: 2.0/sp1p5  */
/* func_02000dd4 from harvest-moon-ds/src/auto/func_02000dd4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef unsigned long u32;
s32 func_020010c8(s32 arg0, s32 arg1) {
    s32 temp_r2;
    u32 temp_r1;
    void *temp_r1_2;

    if (arg0 == 0) {
        return 1;
    }
    temp_r2 = 4 - (arg0 & 3);
    temp_r1 = arg1 - temp_r2;
    if (temp_r1 < 0xCU) {
        return 2;
    }
    *(s32 *) (arg0 + temp_r2)             = (temp_r1 - 0xC) & ~3;
    temp_r1_2                             = arg0 + temp_r2;
    (*(s32 *) ((s8 *) (temp_r1_2) + (4))) = 0;
    (*(s32 *) ((s8 *) (temp_r1_2) + (8))) = 0;
    return 0;
}
