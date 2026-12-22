#include "m2c.h"

void *func_020643ec(u8 *arg0, void *arg1) {
    u8 temp_r2;

    temp_r2                  = *arg0;
    M2C_FIELD(arg1, u8 *, 9) = temp_r2;
    M2C_FIELD(arg1, M2C_UNK(**)(s32, M2C_UNK, u8, s32), 0xAC)(M2C_FIELD(arg1, s32 *, 0x18), 8, temp_r2,
                                                              M2C_FIELD(arg1, s32 *, 0xB0));
    return arg0 + 1;
}
