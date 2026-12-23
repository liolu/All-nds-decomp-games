/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 *func_0203a608();                            /* extern */

s32 func_0203a5ec(s32 arg0) {
    s32 *temp_r0;

    if (arg0 != 0) {
        temp_r0 = func_0203a608(arg0 + 8);
        if (temp_r0 != NULL) {
            return arg0 + *temp_r0;
        }
    }
    return 0;
}
