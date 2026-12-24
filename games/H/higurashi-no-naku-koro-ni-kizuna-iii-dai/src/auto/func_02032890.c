#include "m2c.h"

u32 func_02032890(void *arg0) {
    if (arg0 == NULL) {
        return 1U;
    }
    return (u32) (M2C_FIELD(arg0, u8 *, 0x3C) << 0x1F) >> 0x1F;
}
