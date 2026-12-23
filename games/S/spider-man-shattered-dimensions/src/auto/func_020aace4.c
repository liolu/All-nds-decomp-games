/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void func_020aace4(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2                    = M2C_FIELD(arg1, void **, 0x28);
    temp_r2_2                  = temp_r2 + 0x1E4;
    M2C_FIELD(arg0, s32 *, 0)  = (s32) M2C_FIELD(temp_r2, s32 *, 0x1E4);
    M2C_FIELD(arg0, s32 *, 4)  = (s32) M2C_FIELD(temp_r2_2, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 8)  = (s32) M2C_FIELD(temp_r2_2, s32 *, 8);
    M2C_FIELD(arg0, u8 *, 0xC) = (u8) M2C_FIELD(temp_r2_2, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xD) = (u8) M2C_FIELD(temp_r2_2, u8 *, 0xD);
    M2C_FIELD(arg0, u8 *, 0xE) = (u8) M2C_FIELD(temp_r2_2, u8 *, 0xE);
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(temp_r2_2, u8 *, 0xF);
}
