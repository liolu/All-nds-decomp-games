#include "m2c.h"

s32 func_ov111_020e5d40(M2C_UNK);                   /* extern */
s32 func_ov111_020e5d78(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov111_020f13a0;
extern void *data_ov111_020f1bb8;

void func_ov111_020e6540(void) {
    s32 temp_r4;
    void *temp_r2;

    temp_r4                                                                    = func_ov111_020e5d40(1) * 0x510;
    M2C_FIELD((M2C_FIELD(&data_ov111_020f13a0, s32 *, 4) + temp_r4), s32 *, 4) = (s32) (func_ov111_020e5d78(3) << 0xA);
    temp_r2                                      = M2C_FIELD(&data_ov111_020f13a0, s32 *, 4) + temp_r4;
    M2C_FIELD(temp_r2, s32 *, 0x10)              = (s32) M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) = (u16) (M2C_FIELD(data_ov111_020f1bb8, u16 *, 0x50C) + 5);
}
