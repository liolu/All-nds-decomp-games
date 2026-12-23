/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0211cd94;

void func_020a30cc(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_0211cd94;
        M2C_FIELD(arg1, u8 *, 4)       = (u8) M2C_FIELD(arg0, u8 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(temp_r2, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 0xC)    = (s32) M2C_FIELD(temp_r2, s32 *, 8);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0x18)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x18);
        M2C_FIELD(arg1, u8 *, 0x20)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x1C);
        M2C_FIELD(arg1, u8 *, 0x21)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x1D);
    }
}
