/* compiler: dsi/1.1 */
#include "m2c.h"

u8 func_0201afb4();                  /* extern */

u8 func_0201ae1c(void *arg0) {
    u8 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x26) != 0) {
        M2C_FIELD(arg0, u8 *, 0x26) = 0U;
        return M2C_FIELD(arg0, u8 *, 0x24);
    }
    temp_r0 = func_0201afb4(arg0, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x25) != 0) && (temp_r0 != -1U)) {
        M2C_FIELD(arg0, u8 *, 0x24) = temp_r0;
        M2C_FIELD(arg0, s8 *, 0x27) = 1;
    }
    return temp_r0;
}
