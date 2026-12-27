/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201a9d0();                             /* extern */
s32 func_0201a9dc();                             /* extern */

s32 func_ov002_0225b47c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    M2C_FIELD(arg0, s32 *, 4)   = func_0201a9d0(arg1);
    M2C_FIELD(arg0, s32 *, 8)   = func_0201a9dc(M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg0, s8 *, 0x10) = 0;
    return 1;
}
