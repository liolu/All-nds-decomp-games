#include "m2c.h"

extern M2C_UNK data_0224389c;

u8 func_0208164c(void) {
    u8 temp_r0;

    temp_r0                             = M2C_FIELD(&data_0224389c, u8 *, 8);
    M2C_FIELD(&data_0224389c, s32 *, 4) = 0;
    M2C_FIELD(&data_0224389c, u8 *, 8)  = 0U;
    M2C_FIELD(&data_0224389c, s8 *, 9)  = 0;
    return temp_r0;
}
