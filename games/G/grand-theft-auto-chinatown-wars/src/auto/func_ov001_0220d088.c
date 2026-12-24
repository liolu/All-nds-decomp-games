/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02133104();
s32 func_0213312c();
extern M2C_UNK data_ov001_02219510;
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220d088(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x44) != 0) {
        temp_r4                                  = func_02133104((s32) M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4), 0x1D);
        temp_r0                                  = func_0213312c((s32) M2C_FIELD(&data_ov001_0221d8cc, u16 *, 4), 0x1D) - 0x33;
        M2C_FIELD((void *) 0x04000010, s32 *, 0) = (s32) ((temp_r0 << 0x10) & 0x01FF0000);
        M2C_FIELD((void *) 0x04000010, s32 *, 8) =
            (s32) (((temp_r0 + *(u8 *) ((s8 *) &data_ov001_02219510 + temp_r4)) << 0x10) & 0x01FF0000);
        M2C_FIELD(M2C_FIELD(&data_ov001_0221d8cc, void **, 8), u8 *, 0x44) = 0U;
    }
}
