#include "m2c.h"

M2C_UNK func_02065538();                            /* extern */
M2C_UNK func_0207c200();   /* extern */
s32 func_0207c2d4();                                /* extern */
extern M2C_UNK data_02105bd0;
extern s8 data_0210f388;

void func_02076778(void) {
    if (!(func_0207c2d4() & 3)) {
        return;
    }
    M2C_FIELD(&data_02105bd0, s16 *, 0xC8) = (s16) (M2C_FIELD(&data_02105bd0, s16 *, 0xC8) + 1);
    if ((s32) M2C_FIELD(&data_02105bd0, s16 *, 0xC8) <= 0x3C) {
        return;
    }
    M2C_FIELD(&data_02105bd0, s16 *, 0xC8) = 0;
    func_0207c200(3, 0, 8);
    func_02065538();
    data_0210f388 = 0xD;
}
