/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057b5c();                      /* extern */

void *func_02037abc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02057b5c(arg0 + 8);
    func_02057b5c(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    return arg0;
}
