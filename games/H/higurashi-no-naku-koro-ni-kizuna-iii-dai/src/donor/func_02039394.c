/* compiler: 2.0/sp1p5  */
/* func_020bb0b0 from simpsons-game/src/auto/func_020bb0b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_02039394(s32 arg0) {
    s8 var_r1;

    (*(s32 *) ((s8 *) (arg0) + (0x38))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x50))) = 0;
    if ((*(s32 *) ((s8 *) (arg0) + (0x18))) == 0) {
        var_r1 = 3;
    } else {
        var_r1 = 2;
    }
    (*(s8 *) ((s8 *) (arg0) + (1)))     = var_r1;
    (*(s8 *) ((s8 *) (arg0) + (2)))     = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x28))) = 0;
    (*(s32 *) ((s8 *) (arg0) + (0x2C))) = 0;
    (*(s8 *) ((s8 *) (arg0) + (0x4B)))  = 1;
}
