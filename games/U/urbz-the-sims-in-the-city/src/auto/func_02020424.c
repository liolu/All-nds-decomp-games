/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02000f34();                  /* extern */
s32 func_0207a184();                /* extern */

void func_02020424(void *arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x18);
    if ((temp_r0 < 0x700000) || (temp_r0 > 0x900000)) {
        func_02000f34(arg0, 0xACU);
        return;
    }
    func_02000f34(arg0, (u8) (func_0207a184(0, 3) + 0xA8));
}
