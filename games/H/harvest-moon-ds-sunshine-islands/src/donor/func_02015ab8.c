/* compiler: 2.0/sp1p5  */
/* func_0201946c from harvest-moon-ds-island-of-happiness/src/donor/func_0201946c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02014044(M2C_UNK);
extern void func_0201836c(M2C_UNK);
extern s32 data_020bb828;
extern M2C_UNK data_020cff80;
void func_02015ab8(void) {
    if (data_020bb828 != -1) {
        func_0201836c(data_020bb828);
    }
    func_02014044((*(s32 *) ((s8 *) (&data_020cff80) + (0x0))));
    (*(s32 *) ((s8 *) (&data_020cff80) + (0x0))) = 0;
}
