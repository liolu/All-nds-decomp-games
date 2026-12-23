/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02076efc();                                /* extern */
M2C_UNK func_02076fc8();                      /* extern */

void func_0201f48c(void *arg0) {
    if (((func_02076efc() != 0) || !(8 & M2C_FIELD(arg0, u8 *, 0x50))) && !(1 & M2C_FIELD(arg0, u8 *, 0x50))) {
        func_02076fc8(arg0);
    }
}
