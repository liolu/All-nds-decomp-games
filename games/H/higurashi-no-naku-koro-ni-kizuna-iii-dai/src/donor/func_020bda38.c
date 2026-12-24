/* compiler: 2.0/sp1p5  */
/* func_0205bac8 from luminous-arc-2/src/auto/func_0205bac8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef unsigned char u8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0207c2d4();
extern M2C_UNK data_0210f388;
void func_020bda38(void) {
    if (func_0207c2d4() != 3) {
        return;
    }
    (*(u8 *) ((s8 *) (&data_0210f388) + (1))) = (u8) ((*(u8 *) ((s8 *) (&data_0210f388) + (1))) + 1);
}
