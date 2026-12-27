/* compiler: 1.2/base */
#include "m2c.h"

s32 func_020c0208();                                /* extern */

s32 func_020bd27c(void) {
    s32 temp_r0;

    temp_r0 = func_020c0208();
    switch (temp_r0) {                              /* irregular */
        case 0:
            return 0x12;
        case 1:
            return 0x24;
        default:
            return 0x36;
    }
}
