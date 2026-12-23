/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02194f58;

void func_020ec47c(void *arg0, void *arg1) {
    void *temp_r2;

    if (arg1 != NULL) {
        temp_r2                        = arg0 + 4;
        M2C_FIELD(arg1, M2C_UNK **, 0) = &data_02194f58;
        M2C_FIELD(arg1, s32 *, 4)      = (s32) M2C_FIELD(arg0, s32 *, 4);
        M2C_FIELD(arg1, u16 *, 8)      = (u16) M2C_FIELD(temp_r2, u16 *, 4);
        M2C_FIELD(arg1, u16 *, 0xA)    = (u16) M2C_FIELD(temp_r2, u16 *, 6);
        M2C_FIELD(arg1, u16 *, 0xC)    = (u16) M2C_FIELD(temp_r2, u16 *, 8);
        M2C_FIELD(arg1, s32 *, 0x10)   = (s32) M2C_FIELD(temp_r2, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0x14)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x10);
        M2C_FIELD(arg1, s32 *, 0x18)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x14);
        M2C_FIELD(arg1, s32 *, 0x1C)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x18);
        M2C_FIELD(arg1, u8 *, 0x20)    = (u8) M2C_FIELD(temp_r2, u8 *, 0x1C);
        M2C_FIELD(arg1, s32 *, 0x24)   = (s32) M2C_FIELD(temp_r2, s32 *, 0x20);
    }
}
