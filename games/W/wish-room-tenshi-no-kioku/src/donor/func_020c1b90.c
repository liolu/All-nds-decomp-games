/* compiler: 1.2/sp2p3  */
/* func_02005e18 from atama-de-do-kotencotenco/src/donor/func_02005e18.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_020c3358();
extern M2C_UNK func_020c336c();
extern u32 data_021f9680;
u32 func_020c1b90(void) {
    M2C_UNK m2c_irq;
    M2C_UNK saved_reg_r4;
    u32 var_r4;

    var_r4  = saved_reg_r4;
    m2c_irq = func_020c3358();
    if ((u32) data_021f9680 < -1U) {
        var_r4 = data_021f9680;
        data_021f9680 += 1;
    }
    func_020c336c(m2c_irq);
    return var_r4;
}
