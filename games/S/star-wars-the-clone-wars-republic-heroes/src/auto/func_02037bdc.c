/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u8 func_020738dc();                              /* extern */

u8 func_02037bdc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x38) == 0) {
        return 0U;
    }
    M2C_FIELD(arg0, u8 *, 0x18) = func_020738dc(M2C_FIELD(arg0, s32 *, 0xC));
    return M2C_FIELD(arg0, u8 *, 0x18);
}
