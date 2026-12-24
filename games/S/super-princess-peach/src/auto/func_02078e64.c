/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_02078e64(s32 arg0, u32 arg1) {
    if (arg1 < 0x10U) {
        return M2C_FIELD((arg0 + (arg1 * 4)), s32 *, 0xD280);
    }
    return 0;
}
