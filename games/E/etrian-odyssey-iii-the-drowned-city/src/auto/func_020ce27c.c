/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02079b6c(); /* extern */

void func_020ce27c(void *arg0, s32 *arg1) {
    s32 temp_ip;

    temp_ip = *arg1;
    if (temp_ip < 0x28) {
        func_02079b6c(arg0 + 4, 0x28, 0x16, 0x1F, temp_ip);
        return;
    }
    if (temp_ip >= 0x50) {
        *arg1                    = 0;
        M2C_FIELD(arg0, s8 *, 4) = 0x16;
        return;
    }
    func_02079b6c(arg0 + 4, 0x28, 0x1F, 0x16, temp_ip - 0x28);
}
