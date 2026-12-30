/* compiler: 1.2/sp2p3  */
/* func_02008e5c from atama-de-do-kotencotenco/src/donor/func_02008e5c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3358(void);
extern void func_020c336c(M2C_UNK);
extern s32 data_021f99e8;
extern s32 data_021f99ec;
extern s32 data_021f9a04;
s32 func_020c49dc(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c3358();
    if (data_021f99ec == 0) {
        var_r4 = data_021f99e8;
    } else {
        var_r4 = data_021f9a04;
    }
    func_020c336c(temp_r0);
    return var_r4;
}
