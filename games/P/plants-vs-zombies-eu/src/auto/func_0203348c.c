/* compiler: dsi/1.6sp1 */
#include "m2c.h"

s32 func_0203348c(void *arg0, void *arg1) {
    u32 temp_r0;
    u32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, u32 *, 8);
    temp_r0 = M2C_FIELD(arg0, u32 *, 8);
    if (temp_r0 == temp_r1) {
        return 0;
    }
    if (temp_r0 > temp_r1) {
        return 1;
    }
    return -1;
}
