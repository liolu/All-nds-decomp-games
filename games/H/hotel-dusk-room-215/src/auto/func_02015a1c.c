#include "m2c.h"

M2C_UNK func_02084988(); /* extern */
M2C_UNK func_02084d54(); /* extern */
s32 func_02097350();                       /* extern */
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;

void func_02015a1c(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg1 != 0) {
        return;
    }
    if (func_02097350(&data_021046b8) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2B6) = (s16) (M2C_FIELD(arg0, s16 *, 0x2B6) + 1);
        func_02084d54(&data_020fe578, 6, 0, 0 - ((s16) M2C_FIELD(arg0, s16 *, 0x2B6) >> 2), 0, 0x100, 0x100, 0, 0, 0x100,
                      0x100, 0x219A, 0x1F, 0, 0x7FFF, 0, -1);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2B8);
    func_02084988(&data_020fe578, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1AAA, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
}
