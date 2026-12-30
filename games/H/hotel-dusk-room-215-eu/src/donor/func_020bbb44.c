/* compiler: 1.2/sp3  */
/* func_020231a8 from atama-de-do-kotencotenco/src/donor/func_020231a8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020bad94();
extern M2C_UNK func_020bad78(M2C_UNK, s32);
extern s32 func_020bb204();
extern s32 func_020bbd24(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_020bb920;
s32 func_020bbb44(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020bad94();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020bb204();
        }
        var_r4 = func_020bbd24(arg0, &func_020bb920, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020bad78(arg0, var_r4);
        }
    }
    return var_r4;
}
