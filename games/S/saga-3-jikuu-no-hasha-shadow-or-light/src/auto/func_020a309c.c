/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

u16 func_020a2f94();                                /* extern */
s32 func_020a30dc();              /* extern */

s32 func_020a309c(s32 arg0, u32 arg1, s32 arg2) {
    if (arg2 == 0) {
        if (arg1 >= 0x13U) {
            return 0;
        }
        return func_020a30dc(arg0, arg1, 0, M2C_FIELD((arg0 + (arg1 * 2)), u16 *, 0x1E4));
    }
    if (arg1 >= 0x28U) {
        return 0;
    }
    return func_020a30dc(arg0, arg1, 1, func_020a2f94());
}
