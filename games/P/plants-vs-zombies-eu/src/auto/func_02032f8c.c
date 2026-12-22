/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0200a08c();        /* extern */
M2C_UNK func_0200a0b8();    /* extern */

void func_02032f8c(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0200a08c(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xAC) + arg3, 0);
    func_0200a0b8(arg0 + 0x64, arg1, arg2);
}
