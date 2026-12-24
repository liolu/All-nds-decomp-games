/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b1c70();         /* extern */

void func_ov098_02225d80(void) {
    s32 sp0[2];

    func_020af454();
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 5, 0);
    func_02002a58(sp0);
}
