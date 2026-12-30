#include "m2c.h"

void func_020856a8();
s32 func_020078dc();                       /* extern */
extern M2C_UNK data_020e2a2c;
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe9bc;

void func_02087538(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r0;
    u16 temp_r4;

    temp_r0 = func_020078dc(&data_020fde48);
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
    func_020856a8(&data_020fe9bc, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), -0x1000, -0x1000, 0x1020, 0x1020, 0x1080, 0x1F, 4, 0, temp_r4, 0);
    func_020856a8(&data_020fe9bc, (s32) (s16) * ((M2C_UNK *) ((s8 *) &data_020e2a2c + (M2C_FIELD(arg0, s16 *, 4) * 4))),
                  (s32) (s16) M2C_FIELD(arg0, s32 *, 0), -0x1020, -0x1020, 0x1000, 0x1000, 0x1060, 0x10, 5, 0, temp_r4, 0);
}
