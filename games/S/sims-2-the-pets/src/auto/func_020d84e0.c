/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d34();                 /* extern */

s32 func_020d84e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = func_020d9d34(arg0, -0xE);
    }
    return M2C_FIELD(arg0, s32 *, 0x40);
}
