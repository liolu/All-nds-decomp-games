#include "m2c.h"

extern void *data_0209b144;

u8 func_0204ad8c(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8)), u8 *, 0x21);
}
