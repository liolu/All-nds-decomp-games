/* compiler: 2.0/sp1p5  */
/* func_020bb8f0 from simpsons-game/src/auto/func_020bb8f0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02039968(s8 *);
extern s32 func_02039d10(M2C_UNK *);
extern M2C_UNK data_0210a020;
extern M2C_UNK data_0210a024;
extern s8 data_0210a038;
void func_02039c34(void) {
    s32 var_r4;
    s8 *var_r5;

    if (func_02039d10(&data_0210a024) == 0) {
        return;
    }
    var_r5 = &data_0210a038;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_02039968(var_r5);
        }
        var_r4 += 1;
        var_r5 += 0x64;
    } while (var_r4 < 0xA);
    (*(s32 *) ((s8 *) (&data_0210a020) + (4))) = 0;
}
