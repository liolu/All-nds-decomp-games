/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020433b0();                            /* extern */

void func_020434e4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) != 0) {
        func_020433b0();
        M2C_FIELD(arg0, s32 *, 0x4C) = 0;
        M2C_FIELD(arg0, s32 *, 0x50) = 0;
    }
}
