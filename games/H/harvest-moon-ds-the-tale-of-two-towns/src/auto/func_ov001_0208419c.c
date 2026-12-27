/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208419c(void *arg0) {
    s32 temp_lr;
    s32 temp_r4;

    temp_r4                     = M2C_FIELD(arg0, s32 *, 8) - 0x10;
    temp_lr                     = M2C_FIELD(arg0, s32 *, 0xC) + temp_r4;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_lr;
    M2C_FIELD(arg0, s32 *, 0)   = (s32) (M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 4)   = (s32) (M2C_FIELD(arg0, s32 *, 4) + M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 8)   = temp_r4;
    if (temp_lr < 0) {
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
        return 1;
    }
    return 0;
}
