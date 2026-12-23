/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 *func_0202c734();                               /* extern */
s32 func_0202c9f4();                             /* extern */
s32 func_0202e804();                        /* extern */

s32 func_0202c6b8(s32 arg0, s32 arg1) {
    s32 *temp_r0_2;
    s32 temp_r0;
    s32 temp_r0_3;

    temp_r0_2 = func_0202c734();
    if (temp_r0_2 == NULL) {
        return 0;
    }
    temp_r0_3 = func_0202c9f4(*temp_r0_2);
    if (temp_r0_3 == 0) {
        return 0;
    }
    temp_r0 = func_0202e804(temp_r0_3, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
