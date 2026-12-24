/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov090_022214e8();                   /* extern */

void func_ov090_022214d0(void *arg0) {
    func_020af454();
    func_ov090_022214e8(arg0 + 0x1C);
    M2C_FIELD(arg0, s8 *, 0x38) = 1;
}
