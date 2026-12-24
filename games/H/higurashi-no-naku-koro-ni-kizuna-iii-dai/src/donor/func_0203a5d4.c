/* compiler: 2.0/sp1p5  */
/* func_020bc56c from simpsons-game/src/auto/func_020bc56c.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02037728(M2C_UNK);
extern M2C_UNK func_02038ce8(M2C_UNK);
extern M2C_UNK data_020e2a64;
s32 func_0203a5d4(s32 arg0) {
    if (arg0 == 0) {
        func_02037728((s32) &data_020e2a64);
        return -1;
    }
    if ((s32) (*(s8 *) ((s8 *) (arg0) + (1))) < 2) {
        return 0;
    }
    return func_02038ce8((*(s32 *) ((s8 *) (arg0) + (4))));
}
