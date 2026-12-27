/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c3020();                                /* extern */
M2C_UNK func_021471ac();                            /* extern */
s32 func_0214725c();                        /* extern */
extern s32 data_021c2378;

void func_020c1a5c(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_021471ac();
    temp_r4       = func_0214725c(0, 0);
    temp_r0       = func_020c3020();
    data_021c2378 = temp_r0;
    func_0214725c(temp_r0, temp_r4);
}
