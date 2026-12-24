/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020739e8();                      /* extern */

void *func_0209669c(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x24), arg0 + 0x24);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x10);
    func_020739e8(arg0);
    return arg0;
}
