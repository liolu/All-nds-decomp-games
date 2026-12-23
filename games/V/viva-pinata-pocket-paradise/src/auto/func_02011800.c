/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02026da4();       /* extern */
s32 func_02047a34();        /* extern */

s32 func_02011800(s32 arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp4;
    M2C_UNK sp0;

    if (func_02026da4(3, &sp0, &sp4) != 0) {
        return func_02047a34(&sp0, arg0, arg1, arg2);
    }
    return 0;
}
