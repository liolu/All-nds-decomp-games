#include "m2c.h"

extern void *data_0209b138;

u8 func_0206782c(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C)), u8 *, 1);
}
