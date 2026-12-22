#include "m2c.h"

s32 func_0203ebf0(void *arg0) {
    return M2C_FIELD(arg0, u16 *, 0x62) + ((s32) M2C_FIELD(arg0, s32 *, 0x88) >> 0xC);
}
