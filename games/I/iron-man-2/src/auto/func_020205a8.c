/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020908();                            /* extern */

void func_020205a8(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0x14C) = arg1;
    func_02020908();
}
