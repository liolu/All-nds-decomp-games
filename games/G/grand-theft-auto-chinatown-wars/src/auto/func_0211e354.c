/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0211d4cc();           /* extern */
s32 func_0211e004();                                /* extern */

s32 func_0211e354(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0xC) != 1) {
        if (func_0211e004() != 0) {
            return 1;
        }
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0xC) = 5;
    if (func_0211d4cc(arg0, 0, 0, 0) != 0) {
        return 1;
    }
    return 0;
}
