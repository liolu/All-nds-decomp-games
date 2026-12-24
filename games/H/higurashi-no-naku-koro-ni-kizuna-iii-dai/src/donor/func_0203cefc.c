/* compiler: 2.0/sp1p5  */
/* func_020bdec4 from simpsons-game/src/auto/func_020bdec4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203cc80(M2C_UNK, M2C_UNK);
extern M2C_UNK data_020e32a0;
extern M2C_UNK data_020e32ac;
extern M2C_UNK data_020e32c8;
extern M2C_UNK data_020e32d4;
s32 func_0203cefc(s32 arg0) {
    if (arg0 == 0) {
        func_0203cc80((s32) &data_020e32a0, (s32) &data_020e32ac);
        return 0;
    }
    if ((*(s32 *) ((s8 *) (arg0) + (4))) != 0) {
        return (*(s32 *) ((s8 *) (arg0) + (8)));
    }
    func_0203cc80((s32) &data_020e32c8, (s32) &data_020e32d4);
    return 0;
}
