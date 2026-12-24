/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */

void *func_020cffb8(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x18), arg0 + 0x18);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x10), arg0 + 0x10);
    return arg0;
}
