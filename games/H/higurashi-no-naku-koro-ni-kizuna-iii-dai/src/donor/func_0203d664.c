/* compiler: 2.0/sp1p5  */
/* func_020bea0c from simpsons-game/src/auto/func_020bea0c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0210af78;
extern M2C_UNK data_0210b268;
void func_0203d664(s32 arg0) {
    if ((*(M2C_UNK(**)(s32))((s8 *) (&data_0210b268) + (0))) == ((void *) 0)) {
        return;
    }
    (*(M2C_UNK(**)(s32))((s8 *) (&data_0210b268) + (0)))((*(s32 *) ((s8 *) (&data_0210b268) + (4))));
    if ((*(s32 *) ((s8 *) (&data_0210af78) + (8))) == 0) {
        (*(s32 *) ((s8 *) (&data_0210af78) + (0))) = arg0;
    }
    (*(s32 *) ((s8 *) (&data_0210af78) + (8))) = (s32) ((*(s32 *) ((s8 *) (&data_0210af78) + (8))) + 1);
}
