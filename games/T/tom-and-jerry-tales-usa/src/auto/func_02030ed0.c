#include "m2c.h"

s32 func_02050fd8(M2C_UNK, M2C_UNK, s32);
M2C_UNK func_02054c0c(M2C_UNK);
s32 func_020553f4(s32, s32);
extern M2C_UNK data_02088700;

void func_02030ed0(void) {
    s32 temp_r0;

    func_02054c0c(-1);
    temp_r0 = func_020553f4(0, 0);
    func_020553f4(func_02050fd8(0, -1, temp_r0), temp_r0);
    M2C_FIELD(&data_02088700, s32 *, 4) = 1;
}
