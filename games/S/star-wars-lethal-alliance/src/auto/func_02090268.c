#include "m2c.h"

s32 func_02090268(void *arg0, void *arg1) {
    return M2C_FIELD(arg0, s32 *, 0x14) +
           (((M2C_FIELD(arg1, s16 *, 2) * M2C_FIELD(arg0, u16 *, 0xA)) + M2C_FIELD(arg1, s16 *, 0)) * 2);
}
