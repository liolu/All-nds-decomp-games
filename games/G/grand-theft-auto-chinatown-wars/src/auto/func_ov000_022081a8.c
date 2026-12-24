/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b8e08();                 /* extern */

void func_ov000_022081a8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x23) = arg1;
    if (arg1 != 0) {
        func_020b8e08(arg0, 1);
    }
}
