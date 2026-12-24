/* compiler: 2.0/sp1p5  */
/* func_020c6658 from simpsons-game/src/auto/func_020c6658.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_0200e84c(s32, M2C_UNK *, M2C_UNK);
extern M2C_UNK data_020e5f90;
s32 func_02048b68(s32 arg0, s32 arg1, s16 *arg2) {
    s32 temp_r7;
    s32 var_r8;
    s32 var_r9;

    temp_r7 = arg1 - 3;
    var_r8  = 0x7FFFFFFF;
    var_r9  = 0;
    if (temp_r7 > 0) {
    loop_2:
        if (func_0200e84c(arg0 + var_r9, &data_020e5f90, 4) == 0) {
            if (var_r9 >= 0x7FFFFFFF) {
                var_r9 = 0x7FFFFFFF;
            }
            var_r8 = var_r9;
        } else {
            var_r9 += 1;
            if (var_r9 < temp_r7) {
                goto loop_2;
            }
        }
    }
    if (var_r8 != 0x7FFFFFFF) {
        *arg2 = (s16) var_r8;
        return 0;
    }
    *arg2 = 0;
    return -1;
}
