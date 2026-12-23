/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern void *data_0214e29c;

s32 func_02064a50(s32 arg0, void **arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (*M2C_FIELD(*arg1, s32 * (**) (void **, s32), 0x10)(arg1, 0) != 0) {
        var_r4 = 1;
    }
    M2C_FIELD(data_0214e29c, M2C_UNK(**)(void **, s32, s32), 0x30)(&data_0214e29c, 0, var_r4);
    return 1;
}
