/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_020738b4();                              /* extern */

u8 func_02036134(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xB0) == 0) {
        return 0U;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = func_020738b4(M2C_FIELD(arg0, s32 *, 0xC));
    return M2C_FIELD(arg0, u8 *, 0x18);
}
