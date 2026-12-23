/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200eea4();               /* extern */

s32 func_0200fa34(void *arg0) {
    if (arg0 == NULL) {
        return 6;
    }
    if (M2C_FIELD(arg0, u16 *, 0x80E) == 0) {
        return 3;
    }
    func_0200eea4(M2C_FIELD(arg0, u16 *, 0x816), 0, 0);
    M2C_FIELD(arg0, u16 *, 0x80E) = 0U;
    M2C_FIELD(arg0, s16 *, 0x81C) = 0;
    return 0;
}
