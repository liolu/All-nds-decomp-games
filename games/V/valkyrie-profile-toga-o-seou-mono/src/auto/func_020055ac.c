/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02006a40();
s32 func_02006a54();
extern M2C_UNK data_020a9d80;

u32 func_020055ac(void) {
    M2C_UNK saved_reg_r4;
    s32 temp_r0;
    u32 var_r4;

    var_r4  = saved_reg_r4;
    temp_r0 = func_02006a40();
    if ((u32) M2C_FIELD(&data_020a9d80, u32 *, 4) < -1U) {
        var_r4                              = M2C_FIELD(&data_020a9d80, u32 *, 4);
        M2C_FIELD(&data_020a9d80, u32 *, 4) = (u32) (M2C_FIELD(&data_020a9d80, u32 *, 4) + 1);
    }
    func_02006a54(temp_r0);
    return var_r4;
}
