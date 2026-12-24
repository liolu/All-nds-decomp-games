/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02035b60(void *arg0) {
    s32 var_r2;
    void *temp_r3;

    temp_r3 = *M2C_FIELD(arg0, void ***, 0x19C);
    if (temp_r3 != NULL) {
        if (((u32) (M2C_FIELD(arg0, u16 *, 0xEC4) << 0x14) >> 0x1F) != 0) {
            M2C_FIELD(arg0, s32 *, 0xE50) = 1;
            return;
        }
        if (((u32) (M2C_FIELD(temp_r3, s32 *, 0x3D0) << 0x1C) >> 0x1F) != 0) {
            var_r2 = 1;
        } else {
            var_r2 = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xE50) = var_r2;
    }
}
