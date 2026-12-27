/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0208f1d0(void **arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = *arg0;
    if (M2C_FIELD(temp_r1, u8 *, 0x61) == 0x88) {
        if ((u32) (u8) (M2C_FIELD(temp_r1, u8 *, 0x34) + 0xF1) <= 2U) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
