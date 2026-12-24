/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov054_02225258();                /* extern */

void func_ov054_022253b8(void *arg0) {
    func_020af454();
    if (M2C_FIELD(arg0, u8 *, 0x10C) == 0) {
        func_ov054_02225258(arg0 + 0x1C);
        M2C_FIELD(arg0, u8 *, 0x10C) = 1U;
    }
}
