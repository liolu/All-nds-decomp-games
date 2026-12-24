/* compiler: 2.0/sp1p5  */
/* func_020be844 from simpsons-game/src/auto/func_020be844.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203c008(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e31bc;
extern M2C_UNK data_020e31c8;
extern M2C_UNK data_020e31e4;
extern M2C_UNK data_020e31f0;
s32 func_0203cc0c(s32 arg0) {
    if (arg0 == 0) {
        func_0203c008((s32) &data_020e31bc, (s32) &data_020e31c8);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        return (*(s32 *) ((s8 *) (arg0) + (0x24)));
    }
    func_0203c008((s32) &data_020e31e4, (s32) &data_020e31f0);
    return 0;
}
