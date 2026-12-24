/* compiler: 2.0/sp1p5  */
/* func_020ba9ac from simpsons-game/src/auto/func_020ba9ac.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02038954(M2C_UNK);
extern M2C_UNK data_02109d3c;
extern s8 data_02109d50;
void func_02038c0c(void) {
    s32 var_r4;
    s8 *var_r5;

    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_02109d3c) + (8))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_02109d3c) + (8)))((*(s32 *) ((s8 *) (&data_02109d3c) + (4))));
    }
    var_r5 = &data_02109d50;
    var_r4 = 0;
    do {
        if (*var_r5 == 1) {
            func_02038954((s32) var_r5);
        }
        var_r4 += 1;
        var_r5 += 0xB4;
    } while (var_r4 < 4);
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_02109d3c) + (0))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32))((s8 *) (&data_02109d3c) + (0)))((*(s32 *) ((s8 *) (&data_02109d3c) + (0x10))));
}
