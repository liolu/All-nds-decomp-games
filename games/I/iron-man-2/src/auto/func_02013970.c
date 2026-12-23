/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011c70();              /* extern */
M2C_UNK func_02013840();                            /* extern */

void *func_02013970(void *arg0, void *arg1) {
    func_02013840();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    if (M2C_FIELD(arg1, s32 *, 0x10) != 0) {
        func_02011c70(arg0, arg1);
    }
    return arg0;
}
