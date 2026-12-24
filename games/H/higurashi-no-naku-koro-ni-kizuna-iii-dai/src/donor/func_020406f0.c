/* compiler: 2.0/sp2p2  */
/* func_02043550 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043550.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02042110();
void func_020406f0(void *arg0, s32 arg1, s32 arg2) {
    s16 var_r3;
    s32 var_r2;

    var_r2 = arg2;
    if (arg0 == 0) {
        return;
    }
    if (arg1 >= (s32) (*(s8 *) ((s8 *) (arg0) + (2)))) {
        return;
    }
    if (var_r2 >= 0xF) {
        var_r2 = 0xF;
    }
    var_r3 = (s16) var_r2;
    if ((s32) (s16) var_r2 <= -0xF) {
        var_r3 = -0xF;
    }
    ((s16 *) ((s8 *) arg0 + 0x1A))[arg1] = var_r3;
    if ((s32) (*(s8 *) ((s8 *) (arg0) + (4))) >= 1) {
        if (((*(s8 *) ((s8 *) (arg0) + (3))) == 1) && ((*(s8 *) ((s8 *) (arg0) + (2))) == 2)) {
            func_02042110((*(s32 *) ((s8 *) (arg0) + (0x20))), -0xF);
            func_02042110((*(s32 *) ((s8 *) (arg0) + (0x24))), 0xF);
            return;
        }
    }
    func_02042110(((s32 *) ((s8 *) arg0 + 0x20))[arg1], ((s16 *) ((s8 *) arg0 + 0x1A))[arg1]);
}
