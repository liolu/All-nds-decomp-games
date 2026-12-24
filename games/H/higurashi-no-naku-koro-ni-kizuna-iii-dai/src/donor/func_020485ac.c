/* compiler: 2.0/sp1p5 -O4,s */
/* func_0204b17c from valkyrie-profile-covenant-of-the-plume/src/auto/func_0204b17c.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_02039d34(s32, M2C_UNK, s32);
extern s32 func_0203a08c(M2C_UNK, s32);
extern M2C_UNK func_02046a14(M2C_UNK *);
extern M2C_UNK data_020e5e84;
s32 func_020485ac(void *arg0, void *arg1, M2C_UNK arg2, s32 arg3) {
    s32 var_r0;

    if ((*(volatile s32 *) ((s8 *) (arg1) + (8))) != 0) {
        var_r0 = func_0203a08c(arg2, arg3 - 0xC);
    } else {
        var_r0 = func_02039d34((*(volatile s32 *) ((s8 *) (arg1) + (0))), arg2, arg3 - 0xC);
    }
    (*(volatile s32 *) ((s8 *) (arg0) + (4))) = var_r0;
    if ((*(volatile s32 *) ((s8 *) (arg0) + (4))) != 0) {
        (*(volatile s32 *) ((s8 *) (arg0) + (8))) = (s32) (*(volatile s32 *) ((s8 *) (arg1) + (0)));
        return 1;
    }
    func_02046a14(&data_020e5e84);
    return 0;
}
