/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */

void *func_02025f74(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x3C), arg0 + 0x3C);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x38), arg0 + 0x38);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x34), arg0 + 0x34);
    return arg0;
}
