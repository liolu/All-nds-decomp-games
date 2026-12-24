/* compiler: 2.0/sp1p5  */
/* func_020bc194 from simpsons-game/src/auto/func_020bc194.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02037728(M2C_UNK);
extern M2C_UNK data_020e2a3c;
s32 func_0203a58c(s32 arg0) {
    if (arg0 != 0) {
        return (s32) (*(s8 *) ((s8 *) (arg0) + (1)));
    }
    func_02037728((s32) &data_020e2a3c);
    return -1;
}
