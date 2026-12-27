/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_0201a8a4();        /* extern */
M2C_UNK func_0201a8f0();    /* extern */

void func_02032b28(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    func_0201a8a4(arg0 + 0x64, M2C_FIELD(arg0, s32 *, 0xAC) + arg3, 0);
    func_0201a8f0(arg0 + 0x64, arg1, arg2);
}
