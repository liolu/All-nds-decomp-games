/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020538f4();                            /* extern */

void func_ov166_022357ac(void *arg0) {
    func_020538f4();
    M2C_FIELD(arg0, s8 *, 0xF4) = 0;
    if (M2C_FIELD(arg0, u8 *, 0xA1) == 0) {
        func_0200c420(M2C_FIELD(arg0, s32 *, 0xDC), 1);
    }
}
