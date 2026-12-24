/* compiler: 2.0/sp1p5  */
/* func_020c1560 from simpsons-game/src/auto/func_020c1560.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020408e4(M2C_UNK);
extern s32 data_0210c2e8;
s32 func_02040958(s32 arg0, s32 arg1) {
    s32 temp_r0;

    if (data_0210c2e8 == 0) {
        return -1;
    }
    temp_r0 = func_020408e4(arg0);
    if (temp_r0 == 0) {
        return -3;
    }
    *(M2C_UNK *) arg1 = (s32) (*(s32 *) ((s8 *) (temp_r0) + (0xC)));
    return 0;
}
