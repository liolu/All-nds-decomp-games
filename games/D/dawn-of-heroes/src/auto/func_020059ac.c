/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005cd4();                            /* extern */

void func_020059ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2C) = 1;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    func_02005cd4();
}
