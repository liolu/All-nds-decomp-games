/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02067d5c();                  /* extern */
extern M2C_UNK data_020ba100;

s32 func_0201efd4(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    if (func_02067d5c(&data_020ba100, 0x1000) < temp_r4) {
        return 1;
    }
    return 0;
}
