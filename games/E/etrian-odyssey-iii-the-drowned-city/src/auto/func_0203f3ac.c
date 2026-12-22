/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
s32 func_0203e3c8();           /* extern */
s32 func_0203e404();                    /* extern */

s32 func_0203f3ac(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 == 0) {
        return 0;
    }
    return func_0203e404(func_0203e3c8(temp_r0, arg0, arg1), 0);
}
