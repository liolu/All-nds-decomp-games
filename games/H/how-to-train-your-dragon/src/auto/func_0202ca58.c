/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020480ac();                      /* extern */

void *func_0202ca58(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020480ac(arg0 + 8);
    func_020480ac(arg0 + 0x18);
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    return arg0;
}
