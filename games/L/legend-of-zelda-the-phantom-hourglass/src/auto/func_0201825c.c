#include "m2c.h"

M2C_UNK func_01ffa8d4();                            /* extern */
extern s32 data_027e0378;

s32 func_0201825c(void) {
    s32 temp_r0;

    func_01ffa8d4();
    temp_r0       = data_027e0378;
    data_027e0378 = 0;
    return temp_r0;
}
