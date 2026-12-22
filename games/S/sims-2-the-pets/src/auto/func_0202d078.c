/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0202cdf0();                                /* extern */

s32 func_0202d078(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_0202cdf0();
    if (temp_r0 >= 0) {
        return M2C_FIELD((arg0 + (temp_r0 * 4)), s32 *, 0x8C);
    }
    return 0;
}
