/* compiler: 1.2/sp2p3 -O4,s */
/* func_020bfca4 from simpsons-game/src/auto/func_020bfca4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0210b4fc;
s32 func_0203e190(void) {
    s32 var_r2;

    var_r2 = 0;
loop_1:
    if ((*(s32 *) ((s8 *) (((M2C_UNK *) ((s8 *) &data_0210b4fc + (var_r2 * 8)))) + (4))) != 0) {
        var_r2 += 1;
        if (var_r2 < 0xA) {
            goto loop_1;
        }
    }
    if (var_r2 == 0xA) {
        return 0;
    }
    return (s32) ((M2C_UNK *) ((s8 *) &data_0210b4fc + (var_r2 * 8)));
}
