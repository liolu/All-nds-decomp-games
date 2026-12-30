/* compiler: 2.0/sp1p5  */
/* func_02063e1c from advance-wars-days-of-ruin/src/auto/func_02063e1c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020cf910();
extern M2C_UNK func_020dda10();
extern M2C_UNK data_021ffb14;
void func_020cf8c4(M2C_UNK arg0) {
    if ((*(s32 *) ((s8 *) (&data_021ffb14) + (0xC))) == 0) {
        func_020dda10();
        if ((*(M2C_UNK(**)())((s8 *) (&data_021ffb14) + (4))) != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (&data_021ffb14) + (4)))();
            (*(M2C_UNK(**)())((s8 *) (&data_021ffb14) + (4))) = ((void *) 0);
        }
    }
    func_020cf910(arg0);
}
