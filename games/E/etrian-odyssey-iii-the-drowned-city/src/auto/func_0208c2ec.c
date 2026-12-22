/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0208c2ec(void *arg0, s32 arg1) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x40);
    if (temp_r2 == 0) {
        return 0;
    }
    if (arg1 > temp_r2) {
        return 0;
    }
    return (arg1 * 0xF0) + M2C_FIELD(arg0, s32 *, 0x48);
}
