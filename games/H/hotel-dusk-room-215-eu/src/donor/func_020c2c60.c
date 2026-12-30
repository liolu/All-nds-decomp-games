/* compiler: 1.2/b56  */
/* func_021108d4 from advance-wars-dual-strike/src/auto/func_021108d4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c5198();
extern M2C_UNK func_020c51ac();
extern s32 func_020c51c4();
extern M2C_UNK func_020c51d8();
extern s32 func_020c5d1c();
s32 func_020c2c60(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_020c51c4();
    } else {
        var_r5 = func_020c5198();
    }
    temp_r0 = func_020c5d1c(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != ((void *) 0)) {
            arg2();
        }
        (*(s16 *) ((s8 *) (arg1) + (4))) = arg0;
    }
    if (arg3 != 0) {
        func_020c51d8(var_r5);
    } else {
        func_020c51ac(var_r5);
    }
    return temp_r0;
}
