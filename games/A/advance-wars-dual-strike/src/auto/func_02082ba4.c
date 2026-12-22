/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_02082ba4(u8 *arg0) {
    u8 temp_r0;

    temp_r0 = *arg0;
    if ((temp_r0 == 0) || ((u32) temp_r0 >= 0x1CU)) {
        return 0;
    }
    return 1;
}
