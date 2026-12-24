/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov036_022211cc();                          /* extern */

s32 func_ov036_022211b0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA8) != 0) {
        return func_ov036_022211cc() - M2C_FIELD(arg0, s32 *, 0xBC);
    }
    return 0;
}
