/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020d9d34();                 /* extern */
s32 func_020da510();                     /* extern */

s32 func_020da2b4(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x54) == 0) {
        M2C_FIELD(arg0, s32 *, 0x54) = func_020d9d34(arg0, 0x26);
    }
    if ((M2C_FIELD(arg0, s32 *, 0x54) == 0) || (func_020da510(arg0, arg1) == 0)) {
        return 0;
    }
    return M2C_FIELD(arg0, s32 *, 0x54) + (arg1 * 8);
}
