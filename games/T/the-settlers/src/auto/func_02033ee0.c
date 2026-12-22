#include "m2c.h"

extern void *data_0209b144;

u8 func_02033ee0(void *arg0) {
    return M2C_FIELD(((M2C_FIELD(arg0, u16 *, 2) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8)), u8 *, 0x21);
}
