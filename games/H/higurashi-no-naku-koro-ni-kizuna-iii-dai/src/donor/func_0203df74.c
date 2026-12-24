/* compiler: 2.0/sp2p2  */
/* func_0204107c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204107c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020120a0();
extern M2C_UNK data_0210b2fc;
s32 func_0203df74(s32 arg0, s32 arg1) {
    s32 var_r4;
    M2C_UNK *var_r5;

    var_r5 = &data_0210b2fc;
    var_r4 = 0;
loop_1:
    if (func_020120a0(arg0, (s8 *) var_r5 + 4, arg1) == 0) {
        return 1;
    }
    var_r4 += 1;
    var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0x10);
    if (var_r4 >= 0x20) {
        return 0;
    }
    goto loop_1;
}
