#include "m2c.h"

extern void *data_0209b144;

s32 func_02056d0c(void *arg0) {
    if (M2C_FIELD(((M2C_FIELD(arg0, u16 *, 2) * 0x24) + M2C_FIELD(data_0209b144, s32 *, 8)), u8 *, 0x20) == 8) {
        return 1;
    }
    return 0;
}
