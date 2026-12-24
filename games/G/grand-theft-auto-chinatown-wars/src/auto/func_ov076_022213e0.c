/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov076_022213fc();                          /* extern */

s32 func_ov076_022213e0(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA8) != 0) {
        return func_ov076_022213fc() - M2C_FIELD(arg0, s32 *, 0xBC);
    }
    return 0;
}
