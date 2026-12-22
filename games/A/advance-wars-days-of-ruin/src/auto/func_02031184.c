#include "m2c.h"

s32 func_02030554();                         /* extern */
s8 func_02030b30();                          /* extern */
s32 func_02030d6c();                          /* extern */

s32 func_02031184(void *arg0) {
    if ((M2C_FIELD(arg0, u16 *, 0xD16) != 0) && (func_02030554(2) != 0)) {
        M2C_FIELD(arg0, s8 *, 0xD11) = func_02030b30(0);
        return 5;
    }
    if ((u32) ((u32) (M2C_FIELD(arg0, u8 *, 0xD0B) << 0x18) >> 0x1C) >= 1U) {
        return 6;
    }
    return func_02030d6c(arg0);
}
