#include "m2c.h"

f32 func_0200f08c(f32);
M2C_UNK func_020842e0(); /* extern */
extern M2C_UNK data_020fe578;

void func_0200efc0(s32 arg0, s32 arg1) {
    s16 temp_r4;

    if ((arg1 - 1) != 0) {
        return;
    }
    temp_r4 = (s32) (29.0f * func_0200f08c(M2C_FIELD(arg0, f32 *, 0xC))) + 1;
    if (M2C_FIELD(arg0, f32 *, 0xC) > 0.0f) {
        func_020842e0(&data_020fe578, 1, 0, 0xC00, temp_r4, 1, 0x7FFF, 0);
        return;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0xC) < 0.0f)) {
        return;
    }
    func_020842e0(&data_020fe578, 1, 1, 0xC00, temp_r4, 1, 0x7FFF, 0);
}
