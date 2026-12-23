/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0204ae70();                      /* extern */

s32 func_0206b584(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x3E) != 0) {
        return 0;
    }
    func_0204ae70(arg0 + 0x2C);
    M2C_FIELD(arg0, u8 *, 0x3E) = 1U;
    return 1;
}
