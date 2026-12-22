/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d34();                 /* extern */
s32 func_020da510();                     /* extern */

s32 func_020da434(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        M2C_FIELD(arg0, s32 *, 0x4C) = func_020d9d34(arg0, 0x24);
    }
    if (func_020da510(arg0, arg1) == 0) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x4C) + (arg1 * 8);
}
