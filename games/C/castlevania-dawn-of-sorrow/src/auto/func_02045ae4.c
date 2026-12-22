/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02045b98();                /* extern */

s32 func_02045ae4(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r4;

    if (M2C_FIELD(arg0, s32 *, 0x1C8) != 0) {
        var_r4 = 0;
        if (func_02045b98(arg0, arg1, arg2 - 1) != 0) {
            var_r4 = 1;
        }
        if (func_02045b98(arg0, arg1 - 1, arg2) != 0) {
            var_r4 = 1;
        }
        if (func_02045b98(arg0, arg1, arg2) != 0) {
            var_r4 = 1;
        }
        if (func_02045b98(arg0, arg1 + 1, arg2) != 0) {
            var_r4 = 1;
        }
        if (func_02045b98(arg0, arg1, arg2 + 1) != 0) {
            var_r4 = 1;
        }
        return var_r4;
    }
    return func_02045b98();
}
