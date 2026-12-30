/* compiler: 2.0/sp2p2  */
/* func_020204f0 from legend-of-zelda-the-phantom-hourglass/src/auto/func_020204f0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020bc820();
extern s32 *func_020ba3b4();
extern s32 func_020ba774();
s32 func_020ba30c(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r0_3;

    temp_r0_2 = func_020ba3b4();
    if (temp_r0_2 == ((void *) 0)) {
        return 0;
    }
    temp_r0_3 = func_020ba774(*temp_r0_2);
    if (temp_r0_3 == 0) {
        return 0;
    }
    temp_r0 = func_020bc820(temp_r0_3, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
