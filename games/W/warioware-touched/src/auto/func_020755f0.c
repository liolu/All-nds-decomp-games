/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020732fc();                                /* extern */
M2C_UNK func_02074e0c();                            /* extern */

s32 func_020755f0(void) {
    s32 temp_r0;

    temp_r0 = func_020732fc();
    if (temp_r0 != 0) {
        func_02074e0c();
    }
    return temp_r0;
}
