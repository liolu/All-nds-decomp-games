/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020af454();                            /* extern */

void func_ov109_0222675c(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x105) = 0;
    func_02016c80(arg0 + 0x108);
}
