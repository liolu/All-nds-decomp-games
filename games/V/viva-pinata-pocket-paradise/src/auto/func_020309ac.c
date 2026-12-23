/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffbff8();                        /* extern */
s32 func_0200db34();                                /* extern */
extern M2C_UNK data_020c3134;

s32 func_020309ac(void) {
    s32 var_r0;

    if (M2C_FIELD(&data_020c3134, s32 *, 0x1C) == 6) {
        var_r0 = M2C_FIELD(&data_020c3134, s32 *, 0x10) - func_0200db34();
        if (var_r0 < 0) {
            var_r0 = 0;
        }
        return func_01ffbff8(var_r0, 0xE10);
    }
    return 0;
}
