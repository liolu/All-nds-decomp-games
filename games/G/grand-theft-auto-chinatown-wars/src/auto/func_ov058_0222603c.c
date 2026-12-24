/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov058_02226068();                /* extern */

void func_ov058_0222603c(void *arg0) {
    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x244) = 0;
    M2C_FIELD(arg0, s8 *, 0x1FC) = 0;
    func_ov058_02226068(arg0 + 0x200);
    func_02016c80(arg0 + 0x26C);
}
