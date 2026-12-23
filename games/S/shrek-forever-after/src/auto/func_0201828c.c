/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02017ddc();                            /* extern */

void *func_0201828c(void *arg0) {
    func_02017ddc();
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    return arg0;
}
