/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0206d5b8();         /* extern */
M2C_UNK func_0206d838();                            /* extern */
M2C_UNK func_0206de8c();       /* extern */

void func_020713c8(void *arg0, void *arg1) {
    s32 temp_r2;

    if (M2C_FIELD(arg1, s32 *, 0x20) != 0) {
        temp_r2 = M2C_FIELD(arg1, s32 *, 0);
        if (temp_r2 == 0xC) {
            func_0206d5b8(arg0, arg1, -1);
            func_0206de8c(arg0, 0x20, M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 4), M2C_FIELD(arg1, s32 *, 0x1C) - 1);
        } else {
            if (temp_r2 != 0) {
                func_0206d838();
            }
            func_0206de8c(arg0, 0x1F, M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 4), M2C_FIELD(arg1, s32 *, 0x1C) - 1);
        }
        M2C_FIELD(arg0, s32 *, 0x24) = (s32) (M2C_FIELD(M2C_FIELD(arg1, void **, 0x14), s32 *, 4) + 1);
    }
}
