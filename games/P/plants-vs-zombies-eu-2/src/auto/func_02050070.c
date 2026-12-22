/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0204fde0();                                /* extern */

s32 func_02050070(void *arg0) {
    return M2C_FIELD(((func_0204fde0() * 0x60) + M2C_FIELD(arg0, s32 *, 0x5C)), s32 *, 0x44);
}
