/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0205c1a4();                            /* extern */

void func_0205c260(void *arg0, s32 arg1) {
    func_0205c1a4();
    if (((arg1 != 3) || (M2C_FIELD(arg0, s32 *, 0xF4) != 1)) && ((arg1 != 2) || (M2C_FIELD(arg0, s32 *, 0xF4) != 0))) {
        M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
    }
}
