/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                           /* extern */

u8 func_ov001_02151934(void *arg0) {
    return M2C_FIELD(func_02036060(M2C_FIELD(arg0, s32 *, 0x604)), u8 *, 0x82);
}
