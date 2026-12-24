/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02060070();                            /* extern */

void func_0205ff68(void *arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(arg0, s8 *, 0x44) = arg1;
    M2C_FIELD(arg0, s8 *, 0x45) = arg2;
    func_02060070(arg0);
}
