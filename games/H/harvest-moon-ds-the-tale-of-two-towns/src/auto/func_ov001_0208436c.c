/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020cd7fc();                          /* extern */
s32 func_ov001_020cd878();                          /* extern */
s32 func_ov001_020cd89c();                          /* extern */
extern u8 data_0205a6b0;

s32 func_ov001_0208436c(void *arg0) {
    s32 var_r0;

    if (func_ov001_020cd89c() != 0) {
        return 1;
    }
    if (data_0205a6b0 == 4) {
        var_r0 = func_ov001_020cd7fc() - 0x400;
        goto block_6;
    }
    if (data_0205a6b0 == 0xC) {
        var_r0 = func_ov001_020cd7fc() + 0x400;
    block_6:
        M2C_FIELD(arg0, s32 *, 0) = var_r0;
        M2C_FIELD(arg0, s32 *, 4) = (s32) (func_ov001_020cd878() + 0x1400);
    }
    return 0;
}
