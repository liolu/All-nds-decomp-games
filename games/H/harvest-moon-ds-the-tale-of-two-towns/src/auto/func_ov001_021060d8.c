/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02003640();                                /* extern */

void func_ov001_021060d8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x1C) = (s8) ((u32) (func_02003640() << 0x1E) >> 0x1D);
}
