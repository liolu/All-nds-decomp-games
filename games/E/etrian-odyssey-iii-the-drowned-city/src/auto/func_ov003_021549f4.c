/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020b18b8();   /* extern */
s32 func_020b314c(); /* extern */
extern void *data_ov003_02166b00;

void func_ov003_021549f4(void) {
    s32 temp_r0;
    s32 var_r0;
    void *temp_r5;

    temp_r5 = data_ov003_02166b00;
    func_020b18b8(1, 0, 0);
    temp_r0                         = func_020b314c(temp_r5 + 0x38, 6, 0, 0);
    M2C_FIELD(temp_r5, s32 *, 0x3C) = temp_r0;
    if (temp_r0 == 0) {
        var_r0 = 0x22;
    } else {
        M2C_FIELD(temp_r5, s32 *, 0x4C) = 0;
        M2C_FIELD(temp_r5, s32 *, 0x50) = 0;
        var_r0                          = 0x24;
    }
    M2C_FIELD(temp_r5, s32 *, 0x14) = var_r0;
    M2C_FIELD(temp_r5, s8 *, 0x34)  = 0;
    M2C_FIELD(temp_r5, s32 *, 0x10) = 0xA;
}
