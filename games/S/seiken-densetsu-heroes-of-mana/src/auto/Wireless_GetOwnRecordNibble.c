#include "m2c.h"

extern void *data_ov000_0204d468;
extern M2C_UNK data_ov121_020f0b60;

u32 Wireless_GetOwnRecordNibble(void) {
    s32 var_r0;

    if (((u32) (M2C_FIELD(data_ov000_0204d468, s32 *, 0x10) * 8) >> 0x1F) == 0) {
        var_r0 = M2C_FIELD(&data_ov121_020f0b60, s32 *, 0x58);
    } else {
        var_r0 = M2C_FIELD(&data_ov121_020f0b60, s32 *, 0xB4);
    }
    return (u32) (var_r0 << 0xE) >> 0x1C;
}
