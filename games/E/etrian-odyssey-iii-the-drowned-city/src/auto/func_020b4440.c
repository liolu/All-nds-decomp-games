/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201bd6c();                                /* extern */
s32 func_020b4328();                    /* extern */
s32 func_020b44a8();                                /* extern */

s32 func_020b4440(s32 arg0, M2C_UNK arg1) {
    if (func_020b44a8() == 0) {
        return 0;
    }
    return func_020b4328(func_0201bd6c() + (s16) (arg0 - 0x39D), arg1);
}
