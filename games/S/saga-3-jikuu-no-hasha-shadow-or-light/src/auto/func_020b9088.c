/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffa08c();              /* extern */
s32 func_0205a200();         /* extern */
s32 func_0205a324();                             /* extern */

s32 func_020b9088(void *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r6;

    temp_r6 = arg0 + 0x621C;
    temp_r0 = func_0205a324(temp_r6 + 0x110);
    if (temp_r0 != 0) {
        temp_r0_2                      = func_01ffa08c(1, 0, 0x60 * temp_r0, 4);
        M2C_FIELD(arg0, s32 *, 0x7458) = temp_r0_2;
        if ((temp_r0_2 != 0) && (func_0205a200(temp_r6 + 0x110, arg1, temp_r0_2, 0, temp_r0) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x745C) = temp_r0;
            return 1;
        }
    }
    return 0;
}
