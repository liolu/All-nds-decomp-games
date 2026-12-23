/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02194f90;

void func_020ec558(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02194f90;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, s32 *, 8)      = (s32) M2C_FIELD(temp_r2, s32 *, 4);
        M2C_FIELD(arg1, s16 *, 0xC)    = (s16) M2C_FIELD(temp_r2, s16 *, 8);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x10);
        M2C_FIELD(arg1, u8 *, 0x18)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x18);
        M2C_FIELD(arg1, s32 *, 0x20)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x1C);
    }
}
