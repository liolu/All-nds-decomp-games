#include "m2c.h"

extern s32 data_020d5ffc;

u8 func_0201bc5c(s32 arg0) {
    u8 var_r0;

    if ((u32) M2C_FIELD(((arg0 * 0x258) + data_020d5ffc), u8 *, 0xF4A) <= 0x16U) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
