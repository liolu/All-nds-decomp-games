/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02066b2c();                      /* extern */
s32 func_02076efc();                                /* extern */

void func_0206682c(void *arg0) {
    if ((func_02076efc() != 0) || !(8 & M2C_FIELD(arg0, u8 *, 0x50))) {
        func_02066b2c(arg0);
    }
}
