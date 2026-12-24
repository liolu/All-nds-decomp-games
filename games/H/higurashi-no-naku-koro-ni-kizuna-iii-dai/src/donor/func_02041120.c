/* compiler: 1.2/sp2p3  */
/* func_02043f78 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043f78.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0210c528;
void func_02041120(s16 arg0) {
    M2C_UNK *var_r2;
    s32 var_r1;

    var_r2 = &data_0210c528;
    var_r1 = 0;
    do {
        var_r1 += 1;
        (*(s16 *) ((s8 *) (var_r2) + (0x2C))) = arg0;
        var_r2                                = (M2C_UNK *) ((s8 *) var_r2 + 0x90);
    } while (var_r1 < 8);
}
