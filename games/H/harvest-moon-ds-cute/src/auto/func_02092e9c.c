#include "m2c.h"

extern s32 data_021cf9ac;

u8 func_02092e9c(void *arg0) {
    return M2C_FIELD((((M2C_FIELD(arg0, s32 *, 4) - 0x54) * 0xC) + data_021cf9ac), u8 *, 0x5ae6);
}
