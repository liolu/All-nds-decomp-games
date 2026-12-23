/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201eae8();                      /* extern */
s32 func_02076efc();                                /* extern */

void func_0205b6c8(void *arg0) {
    if ((func_02076efc() != 0) || !(8 & M2C_FIELD(arg0, u8 *, 0x50))) {
        func_0201eae8(arg0);
    }
}
