/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02025ac4();                            /* extern */

void func_02025b00(void *arg0, s8 arg1) {
    M2C_FIELD(arg0, s8 *, 0xB) = arg1;
    func_02025ac4();
}
