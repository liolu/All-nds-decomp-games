/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_02124768;

void func_020ccb44(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02124768;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(temp_r2, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
        M2C_FIELD(arg1, u16 *, 0x14)   = (u16) M2C_FIELD(temp_r2, u16 *, 0x10);
        M2C_FIELD(arg1, u16 *, 0x16)   = (u16) M2C_FIELD(temp_r2, u16 *, 0x12);
        M2C_FIELD(arg1, u16 *, 0x18)   = (u16) M2C_FIELD(temp_r2, u16 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x18);
        M2C_FIELD(arg1, u8 *, 0x20)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0x24)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x20);
    }
}
