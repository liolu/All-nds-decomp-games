#include "m2c.h"

s32 func_0200a62c();              /* extern */
extern M2C_UNK data_02101140;

void func_02099ea0(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0200a62c(&data_02101140, 0xF);
    if (temp_r0 == -1) {
        M2C_FIELD(arg0, s16 *, 0x13B8) = -1;
        M2C_FIELD(arg0, s16 *, 0x13BA) = -1;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x13B8) = (s16) (temp_r0 >> 8);
    M2C_FIELD(arg0, s16 *, 0x13BA) = (s16) (u8) temp_r0;
}
