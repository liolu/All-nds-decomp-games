#include "m2c.h"

extern s32 data_020d6010;

u16 func_02028940(void *arg0) {
    return M2C_FIELD(((M2C_FIELD(arg0, u8 *, 0x1A) * 0x8E8) + data_020d6010), u16 *, 0x8D2);
}
