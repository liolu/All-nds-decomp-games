/* compiler: 1.2/sp3  */
/* func_020231a8 from atama-de-do-kotencotenco/src/donor/func_020231a8.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b8fdc();
extern M2C_UNK func_020b8fc0(M2C_UNK, s32);
extern s32 func_020b944c();
extern s32 func_020b9f6c(M2C_UNK, M2C_UNK *, s32, M2C_UNK, s32);
extern M2C_UNK func_020b9bd8;
s32 func_020b9ef4(M2C_UNK arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 var_r4;

    var_r4 = func_020b8fdc();
    if (var_r4 == 0) {
        if (arg2 == 0) {
            var_r2 = 0;
        } else {
            var_r2 = func_020b944c();
        }
        var_r4 = func_020b9f6c(arg0, &func_020b9bd8, var_r2, arg0, arg1);
        if ((arg2 != 0) && (var_r4 != 0)) {
            func_020b8fc0(arg0, var_r4);
        }
    }
    return var_r4;
}
