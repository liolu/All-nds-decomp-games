/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020b3484(void *arg0, s32 arg1) {
    return M2C_FIELD((M2C_FIELD(arg0, s32 *, 0xC) + (arg1 * 4)), u16 *, 2) & ~0xFF00;
}
