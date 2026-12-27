#include "m2c.h"

M2C_UNK func_020b9b74();                 /* extern */
s32 func_020b9bd0();                     /* extern */
s32 func_020ba7ac();                             /* extern */
M2C_UNK func_020ba9c0();                            /* extern */

s32 func_020baa54(void *arg0) {
    func_020b9b74(arg0, func_020b9bd0(arg0, M2C_FIELD(arg0, s32 *, 0x10)));
    if (func_020ba7ac(M2C_FIELD(arg0, s32 *, 8)) != 0) {
        func_020ba9c0();
    }
    if (M2C_FIELD(arg0, s32 *, 0x14) == 0) {
        return 1;
    }
    return 0;
}
