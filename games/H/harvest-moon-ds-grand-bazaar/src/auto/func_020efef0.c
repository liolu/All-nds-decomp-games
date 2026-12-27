#include "m2c.h"

s32 func_020ef2c0();                         /* extern */
s8 func_020ef89c();                          /* extern */
s32 func_020efad8();                          /* extern */

s32 func_020efef0(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xD16) != 0) && (func_020ef2c0(2) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xD11) = func_020ef89c(0);
        return 5;
    }
    if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) >= 1U) {
        return 6;
    }
    return func_020efad8(arg0);
}
