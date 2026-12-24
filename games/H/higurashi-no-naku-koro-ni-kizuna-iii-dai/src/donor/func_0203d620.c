/* compiler: 2.0/sp1p5  */
/* func_020be9c8 from simpsons-game/src/auto/func_020be9c8.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
void func_0203d620(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip;
    s32 temp_r0;
    s32 var_r0;

    temp_ip                          = (*(s32 *) ((s8 *) (arg0) + (4)));
    (*(s32 *) ((s8 *) (arg2) + (0))) = (s32) (*(s32 *) ((s8 *) (arg0) + (0)));
    (*(s32 *) ((s8 *) (arg2) + (4))) = temp_ip;
    (*(s32 *) ((s8 *) (arg3) + (4))) = temp_ip;
    if ((s32) (*(s32 *) ((s8 *) (arg2) + (4))) > arg1) {
        (*(s32 *) ((s8 *) (arg2) + (4))) = arg1;
    }
    temp_r0                          = (*(s32 *) ((s8 *) (arg3) + (4))) - (*(s32 *) ((s8 *) (arg2) + (4)));
    (*(s32 *) ((s8 *) (arg3) + (4))) = temp_r0;
    if (temp_r0 == 0) {
        var_r0 = 0;
    } else {
        var_r0 = (*(s32 *) ((s8 *) (arg2) + (0))) + (*(s32 *) ((s8 *) (arg2) + (4)));
    }
    (*(s32 *) ((s8 *) (arg3) + (0))) = var_r0;
}
