#include "m2c.h"

void func_02084988();
s32 func_02007904();                       /* extern */
extern M2C_UNK data_020e1c70;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fe578;

void func_02086818(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u16 temp_r4;

    temp_r0 = func_02007904(&data_020fda08);
    if (temp_r0 < 0) {
        return;
    }
    if (temp_r0 > 1) {
        return;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x10) < 0) {
        return;
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((temp_r0_2 >= 7) && (temp_r0_2 < 0xB)) {
        return;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0x20) > 0.0f)) {
        return;
    }
    var_r0 = (s32) (31.0f * M2C_FIELD(arg0, f32 *, 0x20));
    if (var_r0 >= 0x1F) {
        var_r0 = 0x1F;
    }
    if (M2C_FIELD(arg0, u8 *, 0xE4) != 0) {
        var_r0 = 0x12;
    }
    temp_r4 = var_r0 | (var_r0 << 5) | (var_r0 << 0xA);
    func_02084988(&data_020fe578, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e1c70 + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), -0x1000, -0x1000, 0x1020, 0x1020, 0x1080, 0x1F, 4, 0, temp_r4, 0);
    func_02084988(&data_020fe578, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e1c70 + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), -0x1020, -0x1020, 0x1000, 0x1000, 0x1060, 0x10, 5, 0, temp_r4, 0);
}
