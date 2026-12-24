/* compiler: 1.2/sp2p3  */
/* func_02008e5c from atama-de-do-kotencotenco/src/donor/func_02008e5c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c306c(void);
extern void func_020c3080(M2C_UNK);
extern s32 data_021f9968;
extern s32 data_021f996c;
extern s32 data_021f9984;
s32 func_020c46f0(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c306c();
    if (data_021f996c == 0) {
        var_r4 = data_021f9968;
    } else {
        var_r4 = data_021f9984;
    }
    func_020c3080(temp_r0);
    return var_r4;
}
