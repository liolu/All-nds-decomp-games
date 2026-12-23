/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_ov003_0215ca5c();                          /* extern */

u8 func_ov003_02161efc(s32 arg0) {
    return M2C_FIELD((func_ov003_0215ca5c() + (arg0 * 4)), u8 *, 0x32);
}
