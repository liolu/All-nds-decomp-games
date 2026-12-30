/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020b9384();                                /* extern */

s32 func_020b942c(void) {
    s32 temp_r0;

    temp_r0 = func_020b9384();
    if (temp_r0 == 0) {
        return 0;
    }
    return temp_r0 + 4;
}
