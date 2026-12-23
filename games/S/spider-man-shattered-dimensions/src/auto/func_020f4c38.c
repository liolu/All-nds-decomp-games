/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213ab6c;

void func_020f4c38(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;

    if (arg1 != NULL) {
        M2C_FIELD(arg1, M2C_UNK **, 0)  = &data_0213ab6c;
        temp_r3                         = arg0 + 4;
        temp_r2                         = arg1 + 4;
        M2C_FIELD(arg1, s16 *, 4)       = (s16) M2C_FIELD(arg0, s16 *, 4);
        M2C_FIELD(temp_r2, s16 *, 2)    = (s16) M2C_FIELD(temp_r3, s16 *, 2);
        M2C_FIELD(temp_r2, s16 *, 4)    = (s16) M2C_FIELD(temp_r3, s16 *, 4);
        M2C_FIELD(temp_r2, s32 *, 8)    = (s32) M2C_FIELD(temp_r3, s32 *, 8);
        M2C_FIELD(temp_r2, s32 *, 0xC)  = (s32) M2C_FIELD(temp_r3, s32 *, 0xC);
        M2C_FIELD(temp_r2, s32 *, 0x10) = (s32) M2C_FIELD(temp_r3, s32 *, 0x10);
        M2C_FIELD(temp_r2, s32 *, 0x14) = (s32) M2C_FIELD(temp_r3, s32 *, 0x14);
        M2C_FIELD(temp_r2, s32 *, 0x18) = (s32) M2C_FIELD(temp_r3, s32 *, 0x18);
        M2C_FIELD(temp_r2, u8 *, 0x1C)  = (u8) M2C_FIELD(temp_r3, u8 *, 0x1C);
        M2C_FIELD(temp_r2, s32 *, 0x20) = (s32) M2C_FIELD(temp_r3, s32 *, 0x20);
    }
}
