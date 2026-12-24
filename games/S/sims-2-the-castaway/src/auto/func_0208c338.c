#include "m2c.h"

M2C_UNK func_02093bf8(s32, s32);                    /* extern */
s32 func_02093efc(s32, s32);                        /* extern */
M2C_UNK func_02094f58();                            /* extern */

void func_0208c338(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x18) != 0) {
        func_02094f58();
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0 != 0) {
            func_02093bf8(M2C_FIELD(arg0, s32 *, 0x1C), func_02093efc(temp_r0, M2C_FIELD(arg0, s32 *, 0x18)));
        }
    }
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
}
