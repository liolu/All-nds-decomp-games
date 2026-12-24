/* compiler: 2.0/sp1p5  */
/* func_0200947c from atama-de-do-kotencotenco/src/donor/func_0200947c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_021fb440;
u8 func_020c4d10(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    void *temp_r1;

    temp_r3                                          = arg0 * 0xC;
    *((M2C_UNK *) ((s8 *) &data_021fb440 + temp_r3)) = arg1;
    temp_r1                                          = (M2C_UNK *) ((s8 *) &data_021fb440 + temp_r3);
    (*(volatile s32 *) ((s8 *) (temp_r1) + (4)))     = arg2;
    (*(volatile u8 *) ((s8 *) (temp_r1) + (8)))      = (u8) ((*(volatile u8 *) ((s8 *) (temp_r1) + (8))) + 1);
    return (*(volatile u8 *) ((s8 *) (temp_r1) + (8)));
}
