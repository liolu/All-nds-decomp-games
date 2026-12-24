/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020f5240();
s32 func_020ea78c(s32 arg0, s32 arg1) {
    s32 new_var;
    new_var = func_020f5240(arg0 + 0x380, 0);
    if (new_var == arg1) {
        return 1;
    }
    return 0;
}
