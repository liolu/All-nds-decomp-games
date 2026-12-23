/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0202f218();                                /* extern */
s32 func_0202f894();                                /* extern */

s32 func_020bb4d4(void **arg0) {
    if (func_0202f218() != 0) {
        func_0202f218();
        return func_0202f894();
    }
    return M2C_FIELD(*arg0, s32 *, 4);
}
