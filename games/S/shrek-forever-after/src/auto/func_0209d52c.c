/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0209d664();                            /* extern */

void func_0209d52c(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
        func_0209d664();
    }
}
