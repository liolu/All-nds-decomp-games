/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020a9230(void *arg0, s8 arg1) {
    void *temp_r3;

    M2C_FIELD(M2C_FIELD(M2C_FIELD(arg0, void **, 0x28), void **, 4), s8 *, 6) = arg1;
    temp_r3                                                                   = M2C_FIELD(arg0, void **, 0x28);
    if (!(0x8000 & M2C_FIELD(temp_r3, s32 *, 0x270))) {
        M2C_FIELD(temp_r3, s8 *, 0xCA) = arg1;
    }
}
