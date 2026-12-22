#include "m2c.h"

s32 func_02081070();              /* extern */
extern M2C_UNK data_0212da20;
extern M2C_UNK data_02168fec;

void func_020e4c64(void) {
    u8 temp_r2;

    temp_r2                            = M2C_FIELD(&data_02168fec, u8 *, 0);
    M2C_FIELD(&data_02168fec, u8 *, 0) = (u8) (temp_r2 + 1);
    if (temp_r2 != 0) {
        return;
    }
    M2C_FIELD(&data_02168fec, s32 *, 4) = func_02081070(&data_0212da20, 1);
}
