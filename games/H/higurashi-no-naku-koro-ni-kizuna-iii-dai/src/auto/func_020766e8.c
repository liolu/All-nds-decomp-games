#include "m2c.h"

s32 func_020655b0();                                /* extern */
M2C_UNK func_0207c200();   /* extern */
extern M2C_UNK data_021053d0;
extern M2C_UNK data_02105bd0;
extern s8 data_0210f388;

void func_020766e8(void) {
    s32 temp_r0;

    temp_r0 = func_020655b0();
    if (temp_r0 == 0) {
        return;
    }
    if (temp_r0 == 1) {
        data_0210f388 = 0x10;
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x8D0), u16 *, 4) =
            (u16) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x8D0), u16 *, 4) | 0x4000);
        M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x8D0), s32 *, 0) =
            (s32) (M2C_FIELD(M2C_FIELD(&data_021053d0, void **, 0x8D0), s32 *, 0) & ~0xFF);
        M2C_FIELD(&data_02105bd0, s16 *, 0xCC) = 0;
        return;
    }
    func_0207c200(3, 1, 8);
    data_0210f388                          = 0xF;
    M2C_FIELD(&data_02105bd0, s16 *, 0xC8) = 0;
}
