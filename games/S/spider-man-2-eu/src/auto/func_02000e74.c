/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020515f4();                                /* extern */
s32 func_0205173c();                                /* extern */

s32 func_02000e74(s32 *arg0) {
    s32 temp_r4;
    s32 var_r0;

    if (func_020515f4() != 0) {
        temp_r4 = *arg0;
        if (temp_r4 == func_0205173c()) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }
        return var_r0;
    }
    return 0;
}
