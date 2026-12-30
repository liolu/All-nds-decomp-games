#include "m2c.h"

f32 func_0200efec(f32);
M2C_UNK func_02084730(); /* extern */
extern M2C_UNK data_020fea78;

void func_0200ef20(s32 arg0, s32 arg1) {
    s16 temp_r4;

    if ((arg1 - 1) != 0) {
        return;
    }
    temp_r4 = (s32) (29.0f * func_0200efec(M2C_FIELD(arg0, f32 *, 0xC))) + 1;
    if (M2C_FIELD(arg0, f32 *, 0xC) > 0.0f) {
        func_02084730(&data_020fea78, 1, 0, 0xC00, temp_r4, 1, 0x7FFF, 0);
        return;
    }
    if (!(M2C_FIELD(arg0, f32 *, 0xC) < 0.0f)) {
        return;
    }
    func_02084730(&data_020fea78, 1, 1, 0xC00, temp_r4, 1, 0x7FFF, 0);
}
