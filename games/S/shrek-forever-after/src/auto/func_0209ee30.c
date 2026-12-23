/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b5c();                      /* extern */

void *func_0209ee30(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02057b5c(arg0 + 0xC);
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
