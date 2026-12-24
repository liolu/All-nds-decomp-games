/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                            /* extern */
M2C_UNK func_02060434();                 /* extern */

void func_ov113_02237b4c(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2E0) != 0) {
        func_0200c420();
    }
    func_02060434(arg0 + 0x4EC, arg1);
}
