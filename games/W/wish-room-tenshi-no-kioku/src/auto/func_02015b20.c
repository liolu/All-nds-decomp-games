#include "m2c.h"

M2C_UNK func_02084dd8(); /* extern */
M2C_UNK func_020851a4(); /* extern */
s32 func_02097358();                       /* extern */
extern M2C_UNK data_020fea78;
extern M2C_UNK data_02104738;

void func_02015b20(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg1 != 0) {
        return;
    }
    if (func_02097358(&data_02104738) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2B6) = (s16) (M2C_FIELD(arg0, s16 *, 0x2B6) + 1);
        func_020851a4(&data_020fea78, 6, 0, 0 - ((s16) M2C_FIELD(arg0, s16 *, 0x2B6) >> 2), 0, 0x100, 0x100, 0, 0, 0x100,
                      0x100, 0x219A, 0x1F, 0, 0x7FFF, 0, -1);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2B8);
    func_02084dd8(&data_020fea78, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1AAA, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
}
