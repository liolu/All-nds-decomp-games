/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_02015cf4();                             /* extern */
s32 *func_02015f48();                               /* extern */
s32 func_0201678c();                   /* extern */

s32 func_02016a00(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    s32 *temp_r0;
    s32 var_r0;

    temp_r0 = func_02015f48();
    if (temp_r0 == NULL) {
        return 3;
    }
    if (arg1 & 8) {
        var_r0 = func_0201678c(*temp_r0, arg2, arg3);
        if (var_r0 == 0) {
            return 7;
        }
        goto block_6;
    }
    var_r0 = func_02015cf4(*temp_r0);
block_6:
    if (arg4 != NULL) {
        *arg4 = var_r0;
    }
    return 0;
}
