/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
M2C_UNK func_0204d108();                            /* extern */
M2C_UNK func_0205006c();            /* extern */

void func_0203fff8(void *arg0) {
    func_0204d108();
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_01ffa1e4();
        M2C_FIELD(arg0, s32 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        M2C_FIELD(arg0, s32 *, 0x60) = 0;
        func_0205006c(arg0 + 0x30, 0, 0x30);
    }
}
