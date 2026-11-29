#include "m2c.h"

extern void *data_02038538;

u32 func_ov123_020ce24c(void) {
    return (u32) (M2C_FIELD(M2C_FIELD(data_02038538, void **, 0x2C), s32 *, 0x108C) * 2) >> 0x1E;
}
