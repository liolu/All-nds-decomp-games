#include "m2c.h"

s32 func_0207c2d4();                                /* extern */
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_020c2a84(void) {
    if ((func_0207c2d4() & 3) != 3) {
        return;
    }
    M2C_FIELD(&data_021053d0, s8 *, 0xD9D) = 0;
    data_0210f388                          = 2;
}
