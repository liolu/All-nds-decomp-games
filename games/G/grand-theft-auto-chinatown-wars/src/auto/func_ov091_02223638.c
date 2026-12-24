/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a2290();                  /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020b7c58();              /* extern */

s32 func_ov091_02223638(s32 arg0) {
    M2C_UNK sp0;

    if (func_020a74d8(arg0 + 0x68) != 0) {
        func_020b7c58(&sp0, arg0 + 0x68);
        if (func_020a2290(&sp0, 7) != 0) {
            return 1;
        }
    }
    return 0;
}
