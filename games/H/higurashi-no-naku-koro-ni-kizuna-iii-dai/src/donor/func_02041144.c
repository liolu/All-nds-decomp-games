/* compiler: 1.2/sp2p3  */
/* func_02043f9c from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043f9c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK data_0210c528;
void func_02041144(void *arg0, s16 arg1) {
    M2C_UNK *var_r3;
    s32 var_r2;

    if (arg0 == ((void *) 0)) {
        var_r3 = &data_0210c528;
        var_r2 = 0;
        do {
            (*(s16 *) ((s8 *) (var_r3) + (0x26))) = arg1;
            var_r2 += 1;
            (*(s16 *) ((s8 *) (var_r3) + (0x28))) = 8;
            var_r3                                = (M2C_UNK *) ((s8 *) var_r3 + 0x90);
        } while (var_r2 < 8);
        return;
    }
    (*(s16 *) ((s8 *) (arg0) + (0x26))) = arg1;
    (*(s16 *) ((s8 *) (arg0) + (0x28))) = 8;
}
