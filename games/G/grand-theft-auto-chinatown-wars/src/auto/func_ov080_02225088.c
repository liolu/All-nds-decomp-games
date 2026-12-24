/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020b7b9c();                    /* extern */

void func_ov080_02225088(void *arg0) {
    func_020b7b9c(arg0 + 0x68, 1);
    M2C_FIELD(arg0, s8 *, 0x8C) = 1;
}
