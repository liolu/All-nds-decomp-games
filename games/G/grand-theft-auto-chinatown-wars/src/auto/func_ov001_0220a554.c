/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221d8b8;

void func_ov001_0220a554(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    void *temp_r2_2;
    void *temp_r6;

    if (arg0 < (s32) M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), u8 *, 0x51)) {
        temp_r2 = arg1 * 4;
        temp_r6 = M2C_FIELD((M2C_FIELD(&data_ov001_0221d8b8, void **, 4) + temp_r2), void **, 0x10);
        temp_r1 = 0x2A * arg0;
        M2C_FIELD(temp_r6, u16 *, 4) =
            (u16) (M2C_FIELD(
                       (M2C_FIELD(&data_ov001_0221d8b8, void **, 4) +
                        (M2C_FIELD((M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0) + temp_r1), u8 *, 0x28) *
                         2)),
                       u16 *, 0x42) |
                   (M2C_FIELD(temp_r6, u16 *, 4) & 0xFFFFFC00));
        temp_r2_2 = M2C_FIELD((M2C_FIELD(&data_ov001_0221d8b8, void **, 4) + temp_r2), void **, 0x24);
        M2C_FIELD(temp_r2_2, u16 *, 4) =
            (u16) ((0xFFFFFC00 & M2C_FIELD(temp_r2_2, u16 *, 4)) |
                   M2C_FIELD(
                       (M2C_FIELD(&data_ov001_0221d8b8, void **, 4) +
                        (M2C_FIELD((M2C_FIELD(M2C_FIELD(&data_ov001_0221d8b8, void **, 4), s32 *, 0) + temp_r1), u16 *, 0x26) *
                         2)),
                       u16 *, 0x48));
    }
}
