/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201d04c();                            /* extern */
M2C_UNK func_0201d098();              /* extern */

void func_0201d06c(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    func_0201d04c();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    if ((temp_r0 == 3) || (temp_r0 == arg2)) {
        if (temp_r0 == 3) {
            M2C_FIELD(arg0, s32 *, 0x1C) = 0;
            M2C_FIELD(arg0, s32 *, 0x2C) = 0;
        }
        func_0201d098(arg0, arg0 + 4 + (arg2 * 8));
    }
}
