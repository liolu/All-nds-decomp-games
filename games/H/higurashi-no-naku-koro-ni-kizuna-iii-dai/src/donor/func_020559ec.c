/* compiler: 2.0/sp2p2  */
/* func_0202c950 from valkyrie-profile-covenant-of-the-plume/src/auto/func_0202c950.c (same code in another game of this
 * workspace), reused by tools/donor_match.py */
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020555b8();
extern M2C_UNK func_02055610();
extern s32 func_02055624();
extern s32 func_020556b0();
extern s32 func_02055828();
s32 func_020559ec(M2C_UNK arg0, s32 arg1, s32 arg2, M2C_UNK arg3, s32 arg4) {
    s32 temp_r0;
    s32 var_r5;

    if (arg2 < 0) {
        return 0;
    }
    temp_r0 = func_020555b8(arg0, arg1, arg2, (u16) arg4);
    if (temp_r0 == 0) {
        return 0;
    }
    switch (arg1) {
        case 1:
            var_r5 = func_020556b0(arg0, temp_r0, arg2, arg3, arg4);
            break;
        case 2:
            var_r5 = func_02055828(arg0, temp_r0, arg2, arg3, arg4);
            break;
        default:
            var_r5 = 0;
            break;
    }
    func_02055610(arg0);
    if (var_r5 == 0) {
        return 0;
    }
    return func_02055624(var_r5);
}
