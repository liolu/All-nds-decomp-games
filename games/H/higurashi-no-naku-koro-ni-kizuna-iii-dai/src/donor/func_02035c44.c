/* compiler: 2.0/sp1p5  */
/* func_020b7b58 from simpsons-game/src/auto/func_020b7b58.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02037728(M2C_UNK);
extern M2C_UNK data_020e276c;
s32 func_02035c44(s32 arg0) {
    if (arg0 != 0) {
        return (s32) (*(s8 *) ((s8 *) (arg0) + (0xE)));
    }
    func_02037728((s32) &data_020e276c);
    return -1;
}
