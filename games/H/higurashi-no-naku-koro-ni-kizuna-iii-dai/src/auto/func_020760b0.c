#include "m2c.h"

s32 func_0207c2d4();                                /* extern */
M2C_UNK func_02097160();                            /* extern */
extern M2C_UNK data_02105bd0;
extern s8 data_0210f388;

void func_020760b0(void) {
    if (!(func_0207c2d4() & 3)) {
        return;
    }
    func_02097160();
    M2C_FIELD(&data_02105bd0, s16 *, 0xC8) = 0x28;
    data_0210f388                          = 3;
}
