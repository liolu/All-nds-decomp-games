#include "m2c.h"

u8 func_ov000_021cf1b4(void *arg0) {
    M2C_FIELD(arg0, u8 *, 0x9B6) = 1U;
    M2C_FIELD(arg0, s8 *, 0xBCD) = (s8) (M2C_FIELD(arg0, s8 *, 0xBCD) - 1);
    if (M2C_FIELD(arg0, s8 *, 0xBCD) == 0) {
        M2C_FIELD(arg0, u8 *, 0x9B6) = 0U;
        M2C_FIELD(arg0, s8 *, 0xBCD) = 0x40;
    }
    return M2C_FIELD(arg0, u8 *, 0x9B6);
}
