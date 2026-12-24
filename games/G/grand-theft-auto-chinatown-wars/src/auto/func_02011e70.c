/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010908();                            /* extern */
M2C_UNK func_02010abc();                 /* extern */

void func_02011e70(void *arg0, s32 arg1) {
    func_02010908();
    func_02010abc(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x29B0) = 0;
}
