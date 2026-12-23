/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020518a0();                                /* extern */
s32 func_02051a98();                                /* extern */

s32 func_020a4700(void) {
    if (func_02051a98() != 0) {
        if (func_020518a0() != 0) {
            return 1;
        }
        return 0;
    }
    return 1;
}
