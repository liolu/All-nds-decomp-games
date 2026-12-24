/* compiler: 2.0/sp2p2  */
/* func_02043ae8 from valkyrie-profile-covenant-of-the-plume/src/auto/func_02043ae8.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef signed char s8;
typedef long s32;
typedef s32 M2C_UNK;
extern void func_020409c4();
extern s32 func_02040994();
extern void func_020409a0();
extern M2C_UNK data_020e3f1c;
s32 func_02040c88(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 var_r1;

    if (arg0 == 0) {
        func_020409c4(0, &data_020e3f1c);
        return 0;
    }
    func_02040994(arg0);
    if (arg2 == 0) {
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = arg1;
    } else if (arg2 == 2) {
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0xC))) + arg1);
    } else if (arg2 == 1) {
        (*(s32 *) ((s8 *) (arg0) + (0x10))) = (s32) ((*(s32 *) ((s8 *) (arg0) + (0x10))) + arg1);
    }
    temp_r0 = (*(s32 *) ((s8 *) (arg0) + (0xC)));
    var_r1  = (*(s32 *) ((s8 *) (arg0) + (0x10)));
    if (var_r1 >= temp_r0) {
        var_r1 = temp_r0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = var_r1;
    if (var_r1 <= 0) {
        var_r1 = 0;
    }
    (*(s32 *) ((s8 *) (arg0) + (0x10))) = var_r1;
    func_020409a0();
    return (*(s32 *) ((s8 *) (arg0) + (0x10)));
}
