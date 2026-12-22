/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02060b70(s32 arg0, u32 arg1) {
    if (arg1 >= 6U) {
        return 0;
    }
    if (M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xB70) != 0) {
        return 1;
    }
    return 0;
}
