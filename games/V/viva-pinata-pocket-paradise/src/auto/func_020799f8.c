/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020799a8();                 /* extern */

void func_020799f8(void *arg0, u8 arg1) {
    if (arg1 != M2C_FIELD(arg0, u8 *, 0x1C)) {
        func_020799a8(arg0, 0x4000);
        M2C_FIELD(arg0, u8 *, 0x1C) = arg1;
    }
}
