/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0201e940();                             /* extern */

s32 func_0202c58c(s32 arg0, s32 *arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0201e940(arg2);
    if (*arg1 != temp_r0) {
        *arg1 = temp_r0;
        return 1;
    }
    return 0;
}
