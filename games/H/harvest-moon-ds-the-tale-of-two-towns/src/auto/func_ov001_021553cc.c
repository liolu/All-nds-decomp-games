/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02259d40;

s32 func_ov001_021553cc(u16 arg0) {
    u16 var_r0;
    u8 temp_r2;

    var_r0  = arg0;
    temp_r2 = M2C_FIELD(M2C_FIELD(&data_ov001_02259d40, void **, 0xC), u8 *, 1);
    if ((u32) (u8) (temp_r2 + 0xFE) <= 1U) {
        return 0;
    }
    if (temp_r2 == 1) {
        var_r0 -= 0x53;
    }
    if (((u32) var_r0 >= 0xBFU) && ((u32) var_r0 <= 0xCBU)) {
        return 1;
    }
    return 0;
}
