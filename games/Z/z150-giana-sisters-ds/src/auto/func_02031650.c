/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_02031650(void *arg0, s8 arg1, s8 arg2) {
    void *temp_r3;

    M2C_FIELD(arg0, s8 *, 0x28) = arg1;
    M2C_FIELD(arg0, s8 *, 0x29) = arg2;
    temp_r3                     = M2C_FIELD(arg0, void **, 0x5C);
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 8)                          = (s32) arg1;
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x5C), s32 *, 0xC) = (s32) arg2;
    }
}
