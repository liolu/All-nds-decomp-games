/* compiler: 1.2/sp2p3  */
/* func_02005de0 from atama-de-do-kotencotenco/src/donor/func_02005de0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c5198();
extern M2C_UNK func_020c51ac();
extern s32 data_021fcb40;
s32 func_020c3910(void) {
    M2C_UNK m2c_irq;
    s32 var_r4;

    m2c_irq = func_020c5198();
    var_r4  = 0;
    if (data_021fcb40 != 0) {
        var_r4 = data_021fcb40;
        data_021fcb40 -= 1;
    }
    func_020c51ac(m2c_irq);
    return var_r4;
}
