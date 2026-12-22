#include "m2c.h"

s32 func_020ae10c();                             /* extern */

s32 func_020ae1b8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_020ae10c(M2C_FIELD(arg0, u16 *, 0x16));
    return (func_020ae10c(M2C_FIELD(arg0, u16 *, 0x18)) << 0x14) | (temp_r4 << 0x17);
}
