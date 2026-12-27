/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c4320();                                /* extern */
M2C_UNK func_02148d6c();                            /* extern */
s32 func_02148e1c();                        /* extern */
extern s32 data_021c3f78;

void func_020c2d5c(void) {
    s32 temp_r0;
    s32 temp_r4;

    func_02148d6c();
    temp_r4       = func_02148e1c(0, 0);
    temp_r0       = func_020c4320();
    data_021c3f78 = temp_r0;
    func_02148e1c(temp_r0, temp_r4);
}
