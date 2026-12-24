#include "m2c.h"

M2C_UNK func_02067d5c();                            /* extern */
M2C_UNK func_0207b738();                     /* extern */
s32 func_0207c2d4();                                /* extern */
extern s8 data_0210f388;

void func_020cbff4(void) {
    if ((func_0207c2d4() & 3) != 3) {
        return;
    }
    func_02067d5c();
    func_0207b738(0);
    data_0210f388 = 0xF;
}
