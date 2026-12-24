/* compiler: 2.0/sp2p2  */
/* func_0204a8e4 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204a8e4.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
extern s32 func_02047de4();
s32 func_02047d14(void *arg0) {
    s32 var_r4;
    s32 var_r5;
    void *var_r6;

    var_r5 = 0;
    var_r4 = 0;
    if ((s32) (*(s32 *) ((s8 *) (arg0) + (0xA8))) > 0) {
        var_r6 = arg0;
    loop_2:
        if (func_02047de4((*(s32 *) ((s8 *) (var_r6) + (0x20)))) == 0) {
            var_r4 += 1;
            var_r6 += 0xC;
            if (var_r4 < (s32) (*(s32 *) ((s8 *) (arg0) + (0xA8)))) {
                goto loop_2;
            }
        }
    }
    if (var_r4 == (*(s32 *) ((s8 *) (arg0) + (0xA8)))) {
        var_r5 = 1;
    }
    return var_r5;
}
