/* compiler: 1.2/sp3  */
/* func_020249b0 from atama-de-do-kotencotenco/src/donor/func_020249b0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern s32 func_020b7524(M2C_UNK);
extern M2C_UNK func_020b7554();
s32 func_020b745c(M2C_UNK arg0, s32 arg1) {
    s32 temp_r0;

    if (arg1 & 1) {
        func_020b7554(arg0);
    }
    temp_r0 = arg1 & 2;
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return func_020b7524(arg0);
}
