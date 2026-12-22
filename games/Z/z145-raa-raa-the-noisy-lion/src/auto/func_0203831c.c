/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02037d34();                                /* extern */

s32 func_0203831c(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    return (temp_r4 * func_02037d34()) + 0xA8;
}
