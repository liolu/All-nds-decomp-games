/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_021030b8(void *arg0, s32 arg1) {
    return M2C_FIELD(((arg1 * 0x18) + M2C_FIELD(arg0, s32 *, 0x7C)), s32 *, 0x14);
}
