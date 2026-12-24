#include "m2c.h"

void func_02084988();
extern M2C_UNK data_020fe578;

void func_02015e54(void *arg0, s32 arg1) {
    s16 temp_r1;
    s16 temp_r2;

    if (arg1 == 0) {
        return;
    }
    temp_r2 = M2C_FIELD(arg0, s16 *, 0x2AC);
    if ((s32) temp_r2 > 0) {
        func_02084988(&data_020fe578, 7, 0, -0x1000, -0x1000, 0x1000, 0x1000, 0x219A, temp_r2, 1, 0, 0x7FFF, 0);
    }
    temp_r1 = M2C_FIELD(arg0, s16 *, 0x2AE);
    if ((s32) temp_r1 <= 0) {
        return;
    }
    func_02084988(&data_020fe578, 7, 1, -0x1000, -0x1000, 0x1000, 0x1000, 0x2000, temp_r1, 2, 0, (s32) (-0x1000U >> 0x11), 0);
}
