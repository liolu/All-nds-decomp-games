/* compiler: 1.2/sp2p3  */
/* func_02005de0 from atama-de-do-kotencotenco/src/donor/func_02005de0.c (same code in another game of this workspace), reused
 * by tools/donor_match.py */
typedef long s32;
typedef s32 M2C_UNK;
extern M2C_UNK func_02010560();
extern M2C_UNK func_02010574();
extern s32 data_0203a438;
s32 OS_EnableScheduler(void) {
    M2C_UNK m2c_irq;
    s32 var_r4;

    m2c_irq = func_02010560();
    var_r4  = 0;
    if (data_0203a438 != 0) {
        var_r4 = data_0203a438;
        data_0203a438 -= 1;
    }
    func_02010574(m2c_irq);
    return var_r4;
}
