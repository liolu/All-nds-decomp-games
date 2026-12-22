/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02055d08();                             /* extern */

s32 func_02065bec(void *arg0) {
    s32 temp_r0;

    if (func_02055d08(M2C_FIELD(arg0, s32 *, 0xB8)) == 0) {
        return 5;
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x5AE8);
    if (temp_r0 == 0x1F) {
        return 6;
    }
    if ((temp_r0 >= 0x20) && (temp_r0 <= 0x24)) {
        return 5;
    }
    if ((temp_r0 >= 0x25) && (temp_r0 <= 0x28)) {
        return 4;
    }
    return 0;
}
