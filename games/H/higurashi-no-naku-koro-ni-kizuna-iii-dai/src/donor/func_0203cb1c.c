/* compiler: 2.0/sp1p5  */
/* func_020be754 from simpsons-game/src/auto/func_020be754.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203c008(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e3114;
extern M2C_UNK data_020e3120;
extern M2C_UNK data_020e313c;
extern M2C_UNK data_020e3148;
s32 func_0203cb1c(s32 arg0) {
    if (arg0 == 0) {
        func_0203c008((s32) &data_020e3114, (s32) &data_020e3120);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        return (*(s32 *) ((s8 *) (arg0) + (0x1C)));
    }
    func_0203c008((s32) &data_020e313c, (s32) &data_020e3148);
    return 0;
}
