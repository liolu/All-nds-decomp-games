#include "m2c.h"

void func_ov003_020bead0(void *arg0) {
    void *temp_r2;

    if (M2C_FIELD(arg0, u8 *, 0x14F) == 0) {
        return;
    }
    temp_r2                         = M2C_FIELD(arg0, void **, 0x34);
    M2C_FIELD(temp_r2, s32 *, 0x30) = 4;
    M2C_FIELD(temp_r2, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, u8 *, 0x14F)    = 0U;
}
