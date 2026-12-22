/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0203a184(s32 arg0, s32 arg1) {
    return arg0 + M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xC) + 0x10;
}
