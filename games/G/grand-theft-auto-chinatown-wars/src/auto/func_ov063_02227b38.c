/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov063_02227c00();                /* extern */

void func_ov063_02227b38(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x1B2) = 1;
    func_02016c80(arg0 + 0x1C0);
    func_ov063_02227c00(arg0);
}
