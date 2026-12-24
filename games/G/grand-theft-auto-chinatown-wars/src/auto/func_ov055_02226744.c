/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b7cc0();                 /* extern */

void func_ov055_02226744(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x5C) != 0) {
        func_020b7cc0(arg0 + 0x24, 0x50);
    }
    if (M2C_FIELD(arg0, u8 *, 0x5D) != 0) {
        func_020b7cc0(arg0 + 0x24, 0x1E);
    }
}
