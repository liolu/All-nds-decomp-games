/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02054a80(void *arg0) {
    M2C_FIELD(arg0, s32 *, 8)    = 0x28;
    M2C_FIELD(arg0, s32 *, 0xC)  = 0x24;
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) (M2C_FIELD(arg0, s32 *, 8) + (M2C_FIELD(arg0, s32 *, 0xC) << 7));
    return M2C_FIELD(arg0, s32 *, 0x10);
}
