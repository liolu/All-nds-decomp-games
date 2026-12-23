/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200e4a0();    /* extern */
extern M2C_UNK func_02094310;

void func_020b5fc0(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0xC);
    if (temp_r0 != 0) {
        func_0200e4a0(temp_r0, 0xC4, 8, &func_02094310);
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
    }
}
