/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02080458();                                /* extern */
extern M2C_UNK data_020c3864;

M2C_UNK *func_020804f4(void) {
    s32 temp_r0;

    temp_r0 = func_02080458();
    if (temp_r0 != 0) {
        return temp_r0 + 0x34;
    }
    return &data_020c3864;
}
