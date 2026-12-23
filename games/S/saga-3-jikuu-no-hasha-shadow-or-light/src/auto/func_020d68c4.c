/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffab84();                    /* extern */
s32 func_020d75a0();                                /* extern */

s32 func_020d68c4(s32 arg0, s32 arg1) {
    if (func_020d75a0() != 0) {
        func_01ffab84(arg0, arg1);
        return 1;
    }
    return 0;
}
