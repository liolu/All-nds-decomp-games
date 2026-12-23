/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020754c8();                         /* extern */
M2C_UNK func_02075d3c();              /* extern */

void *func_02075d10(void *arg0) {
    func_020754c8(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 1)     = 1;
    M2C_FIELD(arg0, s8 *, 0)     = 1;
    func_02075d3c(arg0, arg0 + 4);
    return arg0;
}
