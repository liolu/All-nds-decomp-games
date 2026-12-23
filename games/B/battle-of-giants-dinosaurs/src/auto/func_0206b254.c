/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0206b31c();                    /* extern */
M2C_UNK func_0206fe8c();                      /* extern */
M2C_UNK func_0206fed4();                      /* extern */

s32 func_0206b254(M2C_UNK arg0, void *arg1) {
    s32 temp_r4;

    temp_r4 = func_0206b31c(arg0, M2C_FIELD(arg1, s32 *, 8));
    func_0206fe8c(arg1);
    func_0206fed4(arg1);
    return temp_r4;
}
