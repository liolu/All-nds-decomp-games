/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02053820();      /* extern */
extern M2C_UNK func_020628d0;

void func_0206255c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xBEC) = &func_020628d0;
    func_02053820(arg0 + 0x3E4, 1, M2C_FIELD(arg0, M2C_UNK **, 0xBEC));
}
