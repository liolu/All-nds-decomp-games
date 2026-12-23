/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0201409c();                         /* extern */

void func_02014630(void *arg0, s32 arg1) {
    func_0201409c(arg0 + 0x1A4);
    M2C_FIELD(arg0, s32 *, 0x674) = arg1;
}
