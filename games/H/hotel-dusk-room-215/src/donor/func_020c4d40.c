/* compiler: 2.0/sp1p5  */
/* func_0200976c from advance-wars-days-of-ruin/src/auto/func_0200976c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_021fb440;
void func_020c4d40(s32 arg0) {
    s32 temp_r1;

    temp_r1                            = (arg0 * 0xC) + (s32) &data_021fb440;
    (*(u8 *) ((s8 *) (temp_r1) + (8))) = (u8) ((*(u8 *) ((s8 *) (temp_r1) + (8))) + 1);
}
