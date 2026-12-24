#include "m2c.h"

s32 func_020917c0();                                /* extern */
M2C_UNK func_02091c08(s32, s32);                    /* extern */
M2C_UNK func_02093bf8(s32, s32);                    /* extern */
s32 func_02093e3c(s32, s32);                        /* extern */
void *func_020a1884();                              /* extern */

s32 *func_0206b538(s32 *arg0) {
    s32 temp_r4;
    s32 temp_r4_2;

    temp_r4 = *arg0;
    if (temp_r4 != 0) {
        func_02091c08(func_020917c0(), temp_r4);
        temp_r4_2 = M2C_FIELD(func_020a1884(), s32 *, 0x14);
        func_02093bf8(temp_r4_2, func_02093e3c(temp_r4_2, 0x916074CD));
    }
    return arg0;
}
