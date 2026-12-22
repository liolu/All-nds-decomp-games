/* compiler: dsi/1.1 */
#include "m2c.h"

u16 func_0201ac54();                 /* extern */

u16 func_0201aab4(void *arg0) {
    u16 temp_r0;

    if (M2C_FIELD(arg0, u8 *, 0x27) != 0) {
        M2C_FIELD(arg0, u8 *, 0x27) = 0U;
        return M2C_FIELD(arg0, u16 *, 0x24);
    }
    temp_r0 = func_0201ac54(arg0, 1);
    if ((M2C_FIELD(arg0, u8 *, 0x26) != 0) && (temp_r0 != 0xFFFF)) {
        M2C_FIELD(arg0, u16 *, 0x24) = temp_r0;
        M2C_FIELD(arg0, s8 *, 0x28)  = 1;
    }
    return temp_r0;
}
