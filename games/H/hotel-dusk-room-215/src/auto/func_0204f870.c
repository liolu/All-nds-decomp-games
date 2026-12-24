#include "m2c.h"

M2C_UNK func_020842e0(); /* extern */
extern M2C_UNK data_020fe578;

void func_0204f870(void *arg0) {
    f32 temp_r0;
    f32 var_r0;
    s16 temp_r5;

    temp_r0 = (f32) M2C_FIELD((((1 - M2C_FIELD(arg0, s16 *, 0x168)) * 0x14) + (s32) arg0), s32 *, 0x1008) / 4096.0f;
    if (!(temp_r0 < 0.0f)) {
        var_r0 = temp_r0;
    } else {
        var_r0 = 0.0f - temp_r0;
    }
    temp_r5 = (s16) (s32) (0.5f + (31.0f * (var_r0 / 16.0f)));
    if ((s32) temp_r5 <= 0) {
        return;
    }
    if (temp_r0 > 0.1f) {
        func_020842e0(&data_020fe578, 1, 0, 0xC00, temp_r5, 1, 0x7FFF, 0);
        return;
    }
    if (!(temp_r0 < -0.1f)) {
        return;
    }
    func_020842e0(&data_020fe578, 1, 1, 0xC00, temp_r5, 1, 0x7FFF, 0);
}
