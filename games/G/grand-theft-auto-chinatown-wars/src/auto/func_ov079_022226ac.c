/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b7d30();                 /* extern */
M2C_UNK func_020b884c();            /* extern */

void func_ov079_022226ac(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x61) == 0) {
        M2C_FIELD(arg0, u8 *, 0x61) = 1U;
        func_020b7d30(arg0 + 0x1C, 0);
        func_020b884c(arg0 + 0x1C, 2, 0x78);
    }
}
