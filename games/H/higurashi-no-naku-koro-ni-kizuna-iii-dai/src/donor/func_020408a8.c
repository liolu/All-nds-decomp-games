/* compiler: 2.0/sp1p5  */
/* func_020c14b0 from simpsons-game/src/auto/func_020c14b0.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02011ebc(M2C_UNK, M2C_UNK, M2C_UNK);
extern M2C_UNK data_0210c1dc;
extern M2C_UNK data_0210c1e4;
void func_020408a8(s32 arg0) {
    func_02011ebc((s32) &data_0210c1e4, arg0, 0xFF);
    if ((*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210c1dc) + (0))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32, M2C_UNK *))((s8 *) (&data_0210c1dc) + (0)))((*(s32 *) ((s8 *) (&data_0210c1dc) + (4))),
                                                                    &data_0210c1e4);
}
