/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_0204c580(void *arg0, s32 arg1) {
    s32 temp_r2;
    void **temp_r0;

    temp_r0 = M2C_FIELD(arg0, void ***, 0x10);
    if (temp_r0 != NULL) {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0xC);
        if (temp_r2 != arg1) {
            M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, void *, s32, s32), 0x34)(temp_r0, arg0, temp_r2, arg1);
        }
    }
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
}
