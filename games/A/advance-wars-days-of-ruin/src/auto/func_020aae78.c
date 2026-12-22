#include "m2c.h"

void *func_020aa93c();                           /* extern */

s32 func_020aae78(void *arg0) {
    return M2C_FIELD(func_020aa93c((u32) (M2C_FIELD(arg0, u8 *, 0x58) << 0x19) >> 0x19), s32 *, 4);
}
