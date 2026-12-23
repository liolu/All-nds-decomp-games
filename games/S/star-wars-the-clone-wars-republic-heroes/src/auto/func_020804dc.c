/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020803d4();                                /* extern */
extern M2C_UNK data_020c3874;

M2C_UNK *func_020804dc(void) {
    s32 temp_r0;

    temp_r0 = func_020803d4();
    if (temp_r0 != 0) {
        return temp_r0 + 0x20;
    }
    return &data_020c3874;
}
