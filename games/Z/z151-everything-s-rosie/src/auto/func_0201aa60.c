/* compiler: dsi/1.1 */
#include "m2c.h"

u16 func_0201ac48();                      /* extern */

u16 func_0201aa60(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x27) != 0) {
        return M2C_FIELD(arg0, u16 *, 0x24);
    }
    temp_r0 = func_0201ac48(arg0, M2C_FIELD(arg0, u8 *, 0x26));
    if ((M2C_FIELD(arg0, u8 *, 0x26) != 0) && (temp_r0 != 0xFFFF)) {
        M2C_FIELD(arg0, u16 *, 0x24) = temp_r0;
        M2C_FIELD(arg0, u8 *, 0x27)  = 1U;
        M2C_FIELD(arg0, s8 *, 0x28)  = 1;
    }
    return temp_r0;
}
