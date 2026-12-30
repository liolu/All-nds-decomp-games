/* compiler: 1.2/b56  */
/* func_02110964 from advance-wars-dual-strike/src/auto/func_02110964.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef signed char s8;
typedef unsigned short u16;
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020c5198();
extern M2C_UNK func_020c51ac();
extern s32 func_020c51c4();
extern M2C_UNK func_020c51d8();
s32 func_020c2cf0(s32 arg0, void *arg1, M2C_UNK (*arg2)(), s32 arg3) {
    s32 var_r4;

    if (arg0 != (*(u16 *) ((s8 *) (arg1) + (4)))) {
        return -2;
    }
    if (arg3 != 0) {
        var_r4 = func_020c51c4();
    } else {
        var_r4 = func_020c5198();
    }
    (*(u16 *) ((s8 *) (arg1) + (4))) = 0U;
    if (arg2 != ((void *) 0)) {
        arg2();
    }
    (*(s32 *) ((s8 *) (arg1) + (0))) = 0;
    if (arg3 != 0) {
        func_020c51d8(var_r4);
    } else {
        func_020c51ac(var_r4);
    }
    return 0;
}
