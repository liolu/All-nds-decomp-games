/* compiler: 1.2/sp2p3  */
/* func_02008e5c from atama-de-do-kotencotenco/src/donor/func_02008e5c.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5198(void);
extern void func_020c51ac(M2C_UNK);
extern s32 data_021fcea8;
extern s32 data_021fceac;
extern s32 data_021fcec4;
s32 func_020c6898(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020c5198();
    if (data_021fceac == 0) {
        var_r4 = data_021fcea8;
    } else {
        var_r4 = data_021fcec4;
    }
    func_020c51ac(temp_r0);
    return var_r4;
}
