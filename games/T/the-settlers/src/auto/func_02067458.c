#include "m2c.h"

extern void *data_0209b138;

u16 func_02067458(s32 arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * M2C_FIELD(data_0209b138, s32 *, 0x10)) + M2C_FIELD(data_0209b138, s32 *, 0x2C)), u16 *, 8);
}
