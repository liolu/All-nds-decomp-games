/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_02146f14;

s32 func_0207b8c0(s32 arg0) {
    return M2C_FIELD((data_02146f14 + (arg0 * 4)), s32 *, 0x2C);
}
