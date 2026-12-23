/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206e808();                /* extern */

s32 func_0206e3a0(void *arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(arg0, s32 *, 8) == 0) {
        return 1;
    }
    if (arg2 == 3) {
        if ((func_0206e808(arg0, arg1, 2) != 0) && (func_0206e808(arg0, arg1, 1) != 0)) {
            return 1;
        }
        return 0;
    }
    return func_0206e808();
}
