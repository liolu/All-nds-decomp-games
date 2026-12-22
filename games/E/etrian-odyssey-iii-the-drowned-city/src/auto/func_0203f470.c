/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_0203cf04();                                /* extern */
s32 func_0203e3c8();           /* extern */

s32 func_0203f470(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0 = func_0203cf04();
    if (temp_r0 == 0) {
        return 0;
    }
    if (func_0203e3c8(temp_r0, arg0, arg1) != 0) {
        return 1;
    }
    return 0;
}
