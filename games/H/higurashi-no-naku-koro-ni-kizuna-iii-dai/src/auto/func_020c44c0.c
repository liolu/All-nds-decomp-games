#include "m2c.h"

M2C_UNK func_0207b738();                     /* extern */
s32 func_0207c2d4();                                /* extern */
M2C_UNK func_02095d58();                            /* extern */
extern M2C_UNK data_021053d0;
extern s8 data_0210f388;

void func_020c44c0(void) {
    if ((func_0207c2d4() & 3) != 3) {
        return;
    }
    func_02095d58();
    func_0207b738(0);
    M2C_FIELD(&data_021053d0, s8 *, 0xD9D) = 0;
    data_0210f388                          = 7;
}
