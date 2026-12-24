/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201f3f4();                 /* extern */

void func_02086e4c(void *arg0) {
    s8 var_r1;

    if (M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), u8 *, 0x25) == 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1E) = var_r1;
    func_0201f3f4(arg0 + 0x10, 0x5A);
}
