/* compiler: 1.2/sp2p3  */
/* func_02005e18 from atama-de-do-kotencotenco/src/donor/func_02005e18.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef unsigned long u32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560();
extern M2C_UNK func_02010574();
extern u32 data_0203a438;
u32 func_0200dd58(void) {
    M2C_UNK m2c_irq;
    M2C_UNK saved_reg_r4;
    u32 var_r4;

    var_r4  = saved_reg_r4;
    m2c_irq = func_02010560();
    if ((u32) data_0203a438 < -1U) {
        var_r4 = data_0203a438;
        data_0203a438 += 1;
    }
    func_02010574(m2c_irq);
    return var_r4;
}
