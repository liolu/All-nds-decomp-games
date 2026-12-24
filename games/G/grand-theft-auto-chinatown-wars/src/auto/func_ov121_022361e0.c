/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02cc;

void func_ov121_022361e0(void *arg0, void *arg1, s32 arg2) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x2B0);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, u8 *, 0x12) =
            (u8) ((3 & M2C_FIELD(temp_r4, u8 *, 0x12)) | ((u32) (M2C_FIELD(arg0, s32 *, 0x2B4) << 0x1C) >> 0x1A));
        M2C_FIELD(arg0, void **, 0x2B0) = NULL;
    }
    M2C_FIELD(arg0, void **, 0x2B0) = arg1;
    temp_r1                         = M2C_FIELD(arg0, void **, 0x2B0);
    M2C_FIELD(temp_r1, u8 *, 0x12)  = (u8) (0x10 | (M2C_FIELD(temp_r1, u8 *, 0x12) & 3));
    M2C_FIELD(arg0, s32 *, 0x2B4)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x2B8)   = (s32) data_027e02cc;
}
