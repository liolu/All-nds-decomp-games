/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */

void *func_020c1dec(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x24), arg0 + 0x24);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x1C);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x14), arg0 + 0x14);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xC);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 4), arg0 + 4);
    return arg0;
}
