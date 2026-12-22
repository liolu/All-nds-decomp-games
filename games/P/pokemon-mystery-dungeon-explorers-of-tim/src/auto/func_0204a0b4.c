#include "m2c.h"

extern void *data_020a92ac;

u8 func_0204a0b4(void) {
    return M2C_FIELD((data_020a92ac + M2C_FIELD(data_020a92ac, u8 *, 0xA3E4)), u8 *, 0xA878);
}
