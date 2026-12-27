#include "m2c.h"

extern void *data_0226e2a0;

u16 func_02081d08(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x14) + M2C_FIELD(data_0226e2a0, s32 *, 8)), u16 *, 4);
}
