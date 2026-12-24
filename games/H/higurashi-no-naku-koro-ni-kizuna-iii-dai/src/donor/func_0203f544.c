/* compiler: 2.0/sp2p2  */
/* func_02042420 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02042420.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_0203ef98();
extern s32 func_0203d728();
extern void func_0203d738();
extern s32 func_02009838();
extern M2C_UNK data_020e3c6c;
s32 func_0203f544(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r5;

    var_r5 = 0;
    if (arg0 == 0) {
        func_0203ef98(0, &data_020e3c6c);
        return 0;
    }
    func_0203d728();
    if (arg2 == 0) {
        var_r5 = arg1;
    } else if (arg2 == 2) {
        var_r5 = (*(s32 *) ((s8 *) (arg0) + (0x60))) + arg1;
    } else if (arg2 == 1) {
        var_r5 = (*(s32 *) ((s8 *) (arg0) + (0x64))) + arg1;
    }
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0x60)));
    if (var_r5 >= temp_r0) {
        var_r5 = temp_r0;
    }
    if (var_r5 <= 0) {
        var_r5 = 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x64))) = var_r5;
    func_0203d738();
    func_02009838(
        (*(s32 *) ((s8 *) (arg0) + (0x4C))),
        ((*(s32 *) ((s8 *) (arg0) + (0x64))) * (*(s32 *) ((s8 *) (arg0) + (0x58)))) + (*(s32 *) ((s8 *) (arg0) + (0x80))), 0);
    return (*(s32 *) ((s8 *) (arg0) + (0x64)));
}
