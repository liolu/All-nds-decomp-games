/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020739e8();                      /* extern */

void *func_0208e324(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x30), arg0 + 0x30);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x2C), arg0 + 0x2C);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x28), arg0 + 0x28);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x18), arg0 + 0x18);
    func_020739e8(arg0);
    return arg0;
}
