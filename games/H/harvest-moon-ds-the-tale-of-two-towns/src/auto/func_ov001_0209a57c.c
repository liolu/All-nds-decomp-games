/* compiler: dsi/1.2 */
#include "m2c.h"

void func_ov001_0209a57c(void *arg0) {
    s8 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s8 *, 0x1A);
    if ((s32) temp_r1 > 0) {
        M2C_FIELD(arg0, s8 *, 0x1A) = (s8) (temp_r1 - 1);
    }
}
