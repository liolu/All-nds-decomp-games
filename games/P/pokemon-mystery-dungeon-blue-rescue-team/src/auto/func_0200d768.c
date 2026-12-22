/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 *data_020df6f4;

void func_0200d768(s32 arg0) {
    s32 temp_r0;
    s32 var_r0;

    M2C_FIELD(&data_020df6f4[*data_020df6f4], s32 *, 4) = arg0;
    temp_r0                                             = *data_020df6f4;
    if (temp_r0 < 0x1F) {
        var_r0 = temp_r0 + 1;
    } else {
        var_r0 = 0;
    }
    *data_020df6f4 = var_r0;
}
