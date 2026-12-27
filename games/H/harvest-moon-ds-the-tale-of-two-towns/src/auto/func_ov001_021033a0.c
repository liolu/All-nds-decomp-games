/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_021860f8;

s32 func_ov001_021033a0(void) {
    s32 var_r0;
    u16 temp_r3;

    var_r0  = 0;
    temp_r3 = M2C_FIELD(&data_ov001_021860f8, u16 *, 0xA) + 0xFFFF;
    if ((u32) temp_r3 > 0xEU) {
        return 0;
    }
    if (0x4E1F & (1 << temp_r3)) {
        var_r0 = 1;
    }
    return var_r0;
}
