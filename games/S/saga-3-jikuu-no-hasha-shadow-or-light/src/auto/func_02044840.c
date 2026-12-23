/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffa540();                                /* extern */

s32 func_02044840(s32 arg0, s32 arg1) {
    if (arg1 != 0x42) {
        return func_01ffa540();
    }
    return 0;
}
