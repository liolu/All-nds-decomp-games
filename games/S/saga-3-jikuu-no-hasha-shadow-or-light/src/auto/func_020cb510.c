/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020cb534();                                /* extern */

s32 func_020cb510(void) {
    s32 temp_r0;

    temp_r0 = func_020cb534();
    switch (temp_r0) {                              /* irregular */
        case 1:
            return 1;
        case 4:
            return 2;
        case 3:
            return 3;
        default:
            return 0;
    }
}
