/* compiler: 1.2/sp3  */
/* func_020231a8 from atama-de-do-kotencotenco/src/donor/func_020231a8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020ba774();
extern M2C_UNK func_020ba79c(M2C_UNK, s32);
extern s32 func_020ba2e4();
extern s32 func_020bad5c(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_020bb10c;
s32 func_020badfc(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020ba774();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020ba2e4();
        }
        var_r4 = func_020bad5c(arg0, &func_020bb10c, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020ba79c(arg0, var_r4);
        }
    }
    return var_r4;
}
