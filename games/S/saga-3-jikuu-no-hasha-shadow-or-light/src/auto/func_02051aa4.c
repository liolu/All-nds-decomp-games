/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02050fec();                   /* extern */

s32 func_02051aa4(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_02050fec(arg1, arg2, arg3) != 0) {
        return 1;
    }
    return 0;
}
