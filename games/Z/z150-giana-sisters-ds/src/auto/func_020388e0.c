/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039704();                         /* extern */

void func_020388e0(void *arg0) {
    func_02039704(M2C_FIELD(arg0, s32 *, 0x10));
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
