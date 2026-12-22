/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_020b02f0();                                /* extern */
u8 *func_020b05f4();                         /* extern */

u8 func_020b05c4(M2C_UNK arg0) {
    u8 *temp_r0;

    if (func_020b02f0() == 1) {
        temp_r0 = func_020b05f4(arg0);
        if (temp_r0 != NULL) {
            return *temp_r0;
        }
    }
    return 0U;
}
