/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022634c8();                  /* extern */

void func_ov003_022656c0(void *arg0) {
    s32 temp_r2;

    temp_r2                      = M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 4)    = temp_r2;
    M2C_FIELD(arg0, s32 *, 0x14) = func_ov003_022634c8(M2C_FIELD(arg0, s32 *, 0x14), temp_r2 * M2C_FIELD(arg0, s32 *, 8));
}
