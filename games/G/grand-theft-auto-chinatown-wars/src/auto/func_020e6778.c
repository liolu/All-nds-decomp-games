/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020e6718();                            /* extern */

void func_020e6778(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x3EF) = arg1;
    M2C_FIELD(arg0, s8 *, 0x3F0) = arg2;
    func_020e6718();
}
