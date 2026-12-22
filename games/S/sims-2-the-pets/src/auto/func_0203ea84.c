/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0203e7f8();                         /* extern */

s32 func_0203ea84(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4)   = 0x10;
    M2C_FIELD(arg0, s32 *, 8)   = func_0203e7f8(0);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) ((M2C_FIELD(arg0, s32 *, 8) * 0x3E8) + M2C_FIELD(arg0, s32 *, 4));
    return M2C_FIELD(arg0, s32 *, 0xC);
}
