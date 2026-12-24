/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213312c();                        /* extern */
extern M2C_UNK data_ov001_0221d8b8;

void func_ov001_0220a718(void) {
    s32 temp_r1;

    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x56) != 0) {
        temp_r1 = ((func_0213312c(M2C_FIELD(&data_ov001_0221d8b8, u16 *, 2), 0x1C) - 0x32) << 0x10) & 0x01FF0000;
        M2C_FIELD((void *) 0x04000010, s32 *, 0)                           = temp_r1;
        M2C_FIELD((void *) 0x04000010, s32 *, 8)                           = temp_r1;
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x56) = 0U;
    }
}
