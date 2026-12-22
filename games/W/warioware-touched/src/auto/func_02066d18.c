/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020754e0();                /* extern */
s32 func_0207bc54();                                /* extern */

void func_02066d18(void *arg0, M2C_UNK arg1) {
    if ((func_0207bc54() & 0xF0000000) == 0x10000000) {
        return;
    }
    func_020754e0(arg1, M2C_FIELD(arg0, s32 *, 0x100088));
}
