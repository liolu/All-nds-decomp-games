/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203e3c8();                                /* extern */
s32 func_0203e404();                    /* extern */
s32 func_02075568();       /* extern */

s32 func_0203f368(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 temp_r4;

    temp_r4 = func_0203e3c8();
    if (func_02075568(arg0, arg1, arg2) != 0) {
        return 0;
    }
    return func_0203e404(temp_r4, 0);
}
