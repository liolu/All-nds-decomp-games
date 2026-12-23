/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_0213b7c8;

void func_020f7fb4(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0213b7c8;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s16 *, 8)      = (s16) M2C_FIELD(temp_r2, s16 *, 4);
        M2C_FIELD(arg1, s16 *, 0xA)    = (s16) M2C_FIELD(temp_r2, s16 *, 6);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
        M2C_FIELD(arg1, u8 *, 0x14)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x10);
    }
}
