/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov055_02224f58();                /* extern */

void func_ov055_02224f40(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x73) = 1;
    func_ov055_02224f58(arg0);
}
