/* compiler: 2.0/sp1p5  */
/* func_02063e1c from advance-wars-days-of-ruin/src/auto/func_02063e1c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020cda54();
extern M2C_UNK func_020dbb54();
extern M2C_UNK data_021fc654;
void func_020cda08(M2C_UNK arg0) {
    if ((*(s32 *) ((s8 *) (&data_021fc654) + (0xC))) == 0) {
        func_020dbb54();
        if ((*(M2C_UNK(**)())((s8 *) (&data_021fc654) + (4))) != ((void *) 0)) {
            (*(M2C_UNK(**)())((s8 *) (&data_021fc654) + (4)))();
            (*(M2C_UNK(**)())((s8 *) (&data_021fc654) + (4))) = ((void *) 0);
        }
    }
    func_020cda54(arg0);
}
