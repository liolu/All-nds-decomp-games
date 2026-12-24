#include "m2c.h"

M2C_UNK func_02084988(); /* extern */
M2C_UNK func_020895f4();                         /* extern */
extern M2C_UNK data_020fe578;

s32 func_020ad21c(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    func_020895f4(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_02084988(&data_020fe578, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1400, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    temp_r2 = M2C_FIELD(arg0, s32 *, 0x2A4);
    func_02084988(&data_020fe578, 7, 2, temp_r2 - 0x1800, -0x1000, temp_r2 + 0x800, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF, 0);
    return 1;
}
