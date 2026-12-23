/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_0205a1c4();                             /* extern */
extern M2C_UNK data_021487d8;

s32 func_02093598(void) {
    s32 var_r0;

    var_r0 = func_0205a1c4(M2C_FIELD(&data_021487d8, s32 *, 4));
    if (var_r0 == 0) {
        var_r0 = 0;
    }
    return var_r0;
}
