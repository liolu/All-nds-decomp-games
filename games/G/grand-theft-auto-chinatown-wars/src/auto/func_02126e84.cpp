/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
extern M2C_UNK data_021f3840;

s32 *func_02126e84(s32 arg0) {
    s32 *var_r0;
    s32 temp_r4;

    temp_r4 = (s32) (arg0 + 4);
    var_r0  = (s32 *) (M2C_FIELD(&data_021f3840, s32 * (**) (s32, s32), 0xC)(0, temp_r4));
    if (var_r0 != 0) {
        *var_r0 = temp_r4;
        var_r0  = (s32 *) ((s32 *) ((s8 *) var_r0 + 4));
    }
    return (s32 *) (var_r0);
}
}
