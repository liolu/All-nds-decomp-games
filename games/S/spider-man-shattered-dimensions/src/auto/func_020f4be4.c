/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213ab50;

void func_020f4be4(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0213ab50;
        M2C_FIELD(arg1, s16 *, 4)      = (s16) M2C_FIELD(arg0, s16 *, 4);
        M2C_FIELD(arg1, s16 *, 6)      = (s16) M2C_FIELD(temp_r2, s16 *, 2);
        M2C_FIELD(arg1, s16 *, 8)      = (s16) M2C_FIELD(temp_r2, s16 *, 4);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0x18)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x18);
    }
}
