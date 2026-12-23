/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020e1bbc;

void func_020810d8(void *arg0, void *arg1) {
    void *temp_r3;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e1bbc;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) M2C_FIELD(arg1, s32 *, 0);
    temp_r3                        = M2C_FIELD(arg1, void **, 4);
    M2C_FIELD(arg0, void **, 8)    = temp_r3;
    if (temp_r3 != NULL) {
        M2C_FIELD(temp_r3, s32 *, 4) = (s32) (M2C_FIELD(temp_r3, s32 *, 4) + 1);
    }
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(arg1, u8 *, 8);
}
