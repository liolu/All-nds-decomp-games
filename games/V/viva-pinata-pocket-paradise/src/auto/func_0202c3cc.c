/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200dffc();                         /* extern */
M2C_UNK func_020432a8();                            /* extern */
M2C_UNK func_020474ec();                         /* extern */

void func_0202c3cc(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x929A) != 0) {
        M2C_FIELD(arg0, u8 *, 0x929A) = 0U;
        func_020432a8();
        func_0200dffc(6);
        func_020474ec(0);
    }
}
