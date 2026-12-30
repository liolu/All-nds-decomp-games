/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_020c2e48();
s32 func_020c2e5c();
extern M2C_UNK data_021fa060;

u32 func_020c1fc0(void) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    u32 var_r4;

    var_r4  = saved_reg_r4;
    temp_r0 = func_020c2e48();
    if ((u32) M2C_FIELD(&data_021fa060, u32 *, 4) < -1U) {
        var_r4                              = M2C_FIELD(&data_021fa060, u32 *, 4);
        M2C_FIELD(&data_021fa060, u32 *, 4) = (u32) (M2C_FIELD(&data_021fa060, u32 *, 4) + 1);
    }
    func_020c2e5c(temp_r0);
    return var_r4;
}
