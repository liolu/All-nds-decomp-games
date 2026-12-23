/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204d1dc();                    /* extern */
M2C_UNK func_ov002_020e19d0();         /* extern */

void func_02037664(void *arg0) {
    func_0204d1dc(arg0 + 0x110, 0);
    func_ov002_020e19d0(M2C_FIELD(arg0, s32 *, 0x15C), 1, 0);
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
}
