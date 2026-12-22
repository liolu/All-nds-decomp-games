#include "m2c.h"

extern void *data_020f8d80;

s32 func_0200f400(void) {
    return M2C_FIELD(data_020f8d80, s32 *, 0x1C);
}
