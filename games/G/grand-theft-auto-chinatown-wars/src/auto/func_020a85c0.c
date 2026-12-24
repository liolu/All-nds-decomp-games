/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8828();                            /* extern */
M2C_UNK func_020aa030();                 /* extern */

void func_020a85c0(void *arg0, s32 arg1) {
    func_020a8828();
    M2C_FIELD(arg0, s32 *, 0x20) = arg1;
    func_020aa030(arg0, arg1);
}
