/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb644();    /* extern */

s32 func_020b3518(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 8)   = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    func_01ffb644(arg0 + 0x10, 0, 0x40);
    return 1;
}
