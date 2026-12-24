/* compiler: 2.0/sp1p5  */
/* func_0204daec from spore-creatures/src/auto/func_0204daec.c (same code in another game of this workspace), reused by
 * tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02066c88(M2C_UNK, s32);
s32 func_02067278(M2C_UNK arg0) {
    s32 var_r4;

    var_r4 = 0;
loop_1:
    if (func_02066c88(arg0, var_r4) != 0) {
        return 1;
    }
    var_r4 += 1;
    if (var_r4 >= 3) {
        return 0;
    }
    goto loop_1;
}
