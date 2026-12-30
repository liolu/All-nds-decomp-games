#include "m2c.h"

s32 func_0202792c();                          /* extern */

s32 func_ov024_021fe04c(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0x540) != 0) {
        return 0x7D;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2B4) != 0) {
        M2C_FIELD(arg0, u8 *, 0x2B4)  = 0U;
        M2C_FIELD(arg0, u16 *, 0x2AE) = (u16) M2C_FIELD(arg0, u16 *, 0x2AC);
        M2C_FIELD(arg0, u16 *, 0x2AC) = 4U;
        if (func_0202792c(arg0 + 0xC) != 0) {
            return 0x7D;
        }
    }
    return 0x94;
}
