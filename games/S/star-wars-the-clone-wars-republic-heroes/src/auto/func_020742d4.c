/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02073f38();                /* extern */
extern s32 data_020bf544;
extern M2C_UNK data_020bf548;

s32 func_020742d4(s32 arg0, s32 arg1) {
    s32 var_r4;
    s32 var_r7;
    void *temp_r0;

    var_r4 = data_020bf544;
    var_r7 = 0;
    if (var_r4 != 0) {
        do {
            temp_r0 = *((M2C_UNK *) ((s8 *) &data_020bf548 + ((var_r4 - 1) * 4)));
            if ((M2C_FIELD(temp_r0, u8 *, 0x18) != 0) && (func_02073f38(temp_r0, arg0, arg1) != 0)) {
                var_r7 = 1;
            }
            var_r4 -= 1;
        } while (var_r4 != 0);
    }
    return var_r7;
}
