/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020b82e0();        /* extern */
M2C_UNK func_020b834c();    /* extern */

void func_020e7208(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_020b82e0(arg0 + 0x5C, M2C_FIELD(arg0, s32 *, 0xA0) + arg3, 0);
    func_020b834c(arg0 + 0x5C, arg1, arg2);
}
