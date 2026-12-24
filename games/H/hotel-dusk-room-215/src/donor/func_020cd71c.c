/* compiler: 2.0/sp1p5  */
/* func_02063e1c from advance-wars-days-of-ruin/src/auto/func_02063e1c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020cd768();
extern M2C_UNK func_020db868();
extern M2C_UNK data_021fc5d4;
void func_020cd71c(M2C_UNK arg0) {
    if ((*(s32 *) ((s8 *) (&data_021fc5d4) + (0xC))) == 0) {
        func_020db868();
        if ((*(M2C_UNK(**)())((s8 *) (&data_021fc5d4) + (4))) != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (&data_021fc5d4) + (4)))();
            (*(M2C_UNK(**)())((s8 *) (&data_021fc5d4) + (4))) = ((void *) 0);
        }
    }
    func_020cd768(arg0);
}
