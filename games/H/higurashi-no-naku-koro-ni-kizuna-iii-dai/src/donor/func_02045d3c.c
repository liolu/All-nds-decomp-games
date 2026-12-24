/* compiler: 2.0/sp1p5  */
/* func_020c63b4 from simpsons-game/src/auto/func_020c63b4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_02045af4(M2C_UNK);
s32 func_02045d3c(s32 arg0, s32 arg1) {
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xC))) < arg1) {
        func_02045af4(arg0);
    }
    if (arg1 > (s32) (*(s32 *) ((s8 *) (arg0) + (0xC)))) {
        return 0;
    }
    return 1;
}
