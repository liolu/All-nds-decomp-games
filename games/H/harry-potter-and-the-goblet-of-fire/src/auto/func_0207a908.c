/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0202f80c();              /* extern */

void *func_0207a908(void *arg0, void *arg1) {
    M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0);
    func_0202f80c(arg0 + 4, arg1 + 4);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) M2C_FIELD(arg1, s32 *, 0x14);
    return arg0;
}
