/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02019b2c();                        /* extern */
s32 func_0202c830();                                /* extern */
extern M2C_UNK data_020ff394;

s32 func_0202ca3c(s32 arg0) {
    s32 temp_r2;
    s32 var_r0;
    u16 temp_r4;

    if (arg0 == 0) {
        var_r0 = func_0202c830();
    } else {
        temp_r2 = (arg0 * 0x14) + M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), s32 *, 0);
        var_r0  = M2C_FIELD(temp_r2, s32 *, -0x14) + 4 + M2C_FIELD(temp_r2, s32 *, -0x10);
    }
    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), u16 *, 0xA);
    return temp_r4 * func_02019b2c((var_r0 + temp_r4) - 1, temp_r4);
}
