/* compiler: 2.0/sp1p5  */
/* func_020b820c from simpsons-game/src/auto/func_020b820c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_021098b4;
void func_0203630c(void) {
    (*(volatile s32 *) ((s8 *) (&data_021098b4) + (8))) = (s32) ((*(volatile s32 *) ((s8 *) (&data_021098b4) + (8))) + 1);
    if ((*(volatile s32 *) ((s8 *) (&data_021098b4) + (8))) == 1) {
        (*(volatile s32 *) ((s8 *) (&data_021098b4) + (4))) = 0;
    }
}
