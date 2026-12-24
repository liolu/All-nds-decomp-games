/* compiler: 1.2/b56  */
/* func_021108d4 from advance-wars-dual-strike/src/auto/func_021108d4.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef short s16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c306c();
extern M2C_UNK func_020c3080();
extern s32 func_020c3098();
extern M2C_UNK func_020c30ac();
extern s32 func_020c3b74();
s32 func_020c0bbc(s16 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 temp_r0;
    s32 var_r5;

    if (arg3 != 0) {
        var_r5 = func_020c3098();
    } else {
        var_r5 = func_020c306c();
    }
    temp_r0 = func_020c3b74(arg0, arg1);
    if (temp_r0 == 0) {
        if (arg2 != ((void *) 0)) {
            arg2();
        }
        (*(s16 *) ((s8 *) (arg1) + (4))) = arg0;
    }
    if (arg3 != 0) {
        func_020c30ac(var_r5);
    } else {
        func_020c3080(var_r5);
    }
    return temp_r0;
}
