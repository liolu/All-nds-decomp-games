/* compiler: 2.0/sp1p5  */
/* func_020c65a4 from simpsons-game/src/auto/func_020c65a4.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_0203ec50(void);
s32 func_02045fb0(s32 arg0) {
    if (arg0 != -1) {
        return arg0;
    }
    if (func_0203ec50() == 1) {
        return 2;
    }
    return 1;
}
