/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0206f260(void *arg0) {
    s32 temp_r0_2;
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 0x688);
    if (temp_r0 == NULL) {
        return 0;
    }
    temp_r0_2 = M2C_FIELD(temp_r0, s32 *, 4);
    if ((temp_r0_2 >= 0xB) && (temp_r0_2 <= 0x14)) {
        return 1;
    }
    if ((temp_r0_2 >= 0x1F) && (temp_r0_2 <= 0x28)) {
        return 1;
    }
    if (temp_r0_2 == 0x32) {
        return 1;
    }
    return 0;
}
