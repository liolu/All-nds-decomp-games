/* compiler: 2.0/sp1p5  */
/* func_020b9a38 from simpsons-game/src/auto/func_020b9a38.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02048c2c(void);
extern M2C_UNK data_02109d2c;
void func_02037c7c(void) {
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_02109d2c) + (8))) != ((void *) 0)) {
        (*(M2C_UNK(**)(s32))((s8 *) (&data_02109d2c) + (8)))((*(s32 *) ((s8 *) (&data_02109d2c) + (4))));
    }
    func_02048c2c();
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_02109d2c) + (0))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32))((s8 *) (&data_02109d2c) + (0)))((*(s32 *) ((s8 *) (&data_02109d2c) + (0xC))));
}
