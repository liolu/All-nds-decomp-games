/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b88ec();                       /* extern */
extern M2C_UNK data_02148b20;

s32 func_02064160(void *arg0) {
    s32 var_r0;

    if (func_020b88ec(&data_02148b20) != 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = var_r0;
    return 1;
}
