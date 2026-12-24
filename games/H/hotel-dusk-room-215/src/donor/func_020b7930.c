/* compiler: 1.2/b56  */
/* func_021087bc from advance-wars-dual-strike/src/auto/func_021087bc.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
extern s32 data_021f7c84;
s32 func_020b7930(void) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = 1;
    var_r0 = 0;
loop_1:
    if (!(data_021f7c84 & var_r3)) {
        data_021f7c84 |= var_r3;
        return var_r0;
    }
    var_r0 += 1;
    var_r3 *= 2;
    if (var_r0 >= 8) {
        return -1;
    }
    goto loop_1;
}
