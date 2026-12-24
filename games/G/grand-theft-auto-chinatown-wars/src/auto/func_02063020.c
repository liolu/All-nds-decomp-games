/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02001880();                         /* extern */

void *func_02063020(void *arg0) {
    func_02001880(M2C_FIELD(arg0, s32 *, 0x350));
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x710), arg0 + 0x710);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x24), arg0 + 0x24);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xC);
    return arg0;
}
