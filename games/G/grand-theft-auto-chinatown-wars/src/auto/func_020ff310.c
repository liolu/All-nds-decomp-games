/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_020ff854();                            /* extern */

void *func_020ff310(void *arg0) {
    func_020ff854();
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x10);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0xC), arg0 + 0xC);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 8), arg0 + 8);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 4), arg0 + 4);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0), arg0);
    return arg0;
}
