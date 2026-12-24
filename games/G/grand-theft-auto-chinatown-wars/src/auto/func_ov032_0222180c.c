/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov032_02222740();                /* extern */

void func_ov032_0222180c(void *arg0) {
    func_020af454();
    func_ov032_02222740(arg0);
    M2C_FIELD(arg0, s8 *, 0xB98) = 1;
    if (func_02016cd0(arg0 + 0xB90) != 0) {
        func_02016c80(arg0 + 0xB90);
    }
}
