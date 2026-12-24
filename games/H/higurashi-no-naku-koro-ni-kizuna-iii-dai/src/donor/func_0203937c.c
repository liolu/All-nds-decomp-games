/* compiler: 2.0/sp1p5  */
/* func_020bb098 from simpsons-game/src/auto/func_020bb098.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
s32 func_0203937c(s32 arg0, s32 arg1) {
    s32 temp_r2;

    (*(s32 *) ((s8 *) (arg0) + (0x5C))) = arg1;
    temp_r2                             = (*(s32 *) ((s8 *) (arg0) + (0x18)));
    if (arg1 > temp_r2) {
        (*(s32 *) ((s8 *) (arg0) + (0x5C))) = temp_r2;
    }
    return (*(s32 *) ((s8 *) (arg0) + (0x5C)));
}
