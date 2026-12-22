/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02059340();                                /* extern */
s32 func_0205af2c();                    /* extern */

s32 func_02058bc0(void) {
    s32 temp_r0;

    temp_r0 = func_02059340();
    if ((temp_r0 != 0) && (func_0205af2c(temp_r0, 0x10) != 0)) {
        return 1;
    }
    return 0;
}
