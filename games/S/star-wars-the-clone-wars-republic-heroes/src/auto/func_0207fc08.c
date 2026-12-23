/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206c908();                        /* extern */
M2C_UNK func_0207c888();                         /* extern */

void func_0207fc08(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0x14) != 0) || (func_0206c908(M2C_FIELD(arg0, s32 *, 0xC), 1) != 0)) {
        func_0207c888(M2C_FIELD(arg0, s32 *, 0xC));
    }
}
