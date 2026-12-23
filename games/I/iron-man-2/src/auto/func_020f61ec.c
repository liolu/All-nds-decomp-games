/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0215fed4();                        /* extern */
extern void *data_021b3800;

s32 func_020f61ec(void) {
    s32 var_r0;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(data_021b3800, u8 *, 0x69);
    if (temp_r0 == 0x7F) {
        return 8;
    }
    var_r0 = func_0215fed4(temp_r0 * 8, 0x7F);
    if (var_r0 <= 0) {
        var_r0 = 0;
    }
    if (var_r0 > 8) {
        var_r0 = 8;
    }
    return var_r0;
}
