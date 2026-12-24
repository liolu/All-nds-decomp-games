/* compiler: 2.0/sp1p5  */
/* func_020c16d4 from simpsons-game/src/auto/func_020c16d4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02040ac8(s8 *);
extern s8 data_0210c2f4;
void func_02040acc(void) {
    s32 var_r4;
    s8 *var_r5;

    var_r5 = &data_0210c2f4;
    var_r4 = 0;
    do {
        if (*var_r5 != 0) {
            func_02040ac8(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x38;
    } while (var_r4 < 0xA);
}
