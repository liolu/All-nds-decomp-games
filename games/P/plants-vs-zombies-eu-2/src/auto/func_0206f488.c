/* compiler: dsi/1.1 */
#include "m2c.h"

void *func_02053e58();                       /* extern */
s32 func_0206f43c();                          /* extern */

s32 func_0206f488(void *arg0) {
    void *temp_r1;
    void *temp_r4;

    temp_r4 = func_02053e58(0x13);
    if (M2C_FIELD(arg0, s32 *, 0x658) == 0x50) {
        return 0;
    }
    if (func_0206f43c(arg0) == 0) {
        return 0;
    }
    temp_r1 = M2C_FIELD(arg0, void **, 0x688);
    if ((s32) M2C_FIELD(temp_r1, s32 *, 0xC) >= 2) {
        return 1;
    }
    if ((s32) M2C_FIELD(temp_r1, s32 *, 4) >= (s32) M2C_FIELD(temp_r4, s32 *, 0xC)) {
        return 1;
    }
    return 0;
}
