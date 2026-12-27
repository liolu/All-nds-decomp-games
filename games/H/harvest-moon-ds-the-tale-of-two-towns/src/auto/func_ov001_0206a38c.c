/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02001058();                             /* extern */
s32 func_ov001_0206a2b8();                          /* extern */

s32 func_ov001_0206a38c(void **arg0) {
    void *temp_r4;

    temp_r4 = *arg0;
    if (func_ov001_0206a2b8() != 0) {
        if ((func_02001058(M2C_FIELD(temp_r4, s32 *, 0) - 0x8800) < 0x2000) &&
            (func_02001058(M2C_FIELD(temp_r4, s32 *, 4) - 0xFA00) < 0x800)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
