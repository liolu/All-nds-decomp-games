/* compiler: 2.0/sp1p5  */
/* func_020204f0 from legend-of-zelda-the-phantom-hourglass/src/auto/func_020204f0.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020bbc24();
extern s32 *func_020b9034();
extern s32 func_020b8cf0();
s32 func_020b90fc(s32 arg0, M2C_UNK arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r0_3;

    temp_r0_2 = func_020b9034();
    if (temp_r0_2 == ((void *) 0)) {
        return 0;
    }
    temp_r0_3 = func_020b8cf0(*temp_r0_2);
    if (temp_r0_3 == 0) {
        return 0;
    }
    temp_r0 = func_020bbc24(temp_r0_3, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
