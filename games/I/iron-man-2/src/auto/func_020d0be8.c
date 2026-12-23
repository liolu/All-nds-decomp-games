/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020147bc();                            /* extern */
M2C_UNK func_0204323c();                            /* extern */

void func_020d0be8(void *arg0) {
    func_0204323c();
    if (M2C_FIELD(arg0, s32 *, 0x120) != 0) {
        func_020147bc();
    }
}
