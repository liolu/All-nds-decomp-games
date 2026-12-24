/* compiler: 2.0/sp1p5 -O2,p */
/* func_020432f8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_020432f8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02042014();
void func_02040498(void *arg0) {
    s32 var_r4;
    s8 var_r5;

    if (((s32) (*(s8 *) ((s8 *) (arg0) + (4))) >= 1) && ((*(s8 *) ((s8 *) (arg0) + (3))) == 1) &&
        ((*(s8 *) ((s8 *) (arg0) + (2))) == 2)) {
        var_r5 = 2;
    } else {
        var_r5 = (*(s8 *) ((s8 *) (arg0) + (3)));
    }
    var_r4 = 0;
    if ((s32) var_r5 <= 0) {
        return;
    }
    do {
        func_02042014((*(s32 *) ((s8 *) ((arg0 + (var_r4 * 4))) + (0x20))));
        var_r4 += 1;
    } while (var_r4 < (s32) var_r5);
}
