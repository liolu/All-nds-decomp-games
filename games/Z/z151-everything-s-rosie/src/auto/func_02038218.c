/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02037c30();                                /* extern */

s32 func_02038218(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 8);
    return (temp_r4 * func_02037c30()) + 0xA8;
}
