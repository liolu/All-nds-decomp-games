/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov013_0222130c();           /* extern */

void func_ov013_022212dc(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x2E0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2E0) - 1);
    if ((M2C_FIELD(arg0, s32 *, 0x2E0) == 0) && (M2C_FIELD(arg0, u8 *, 0x2E4) == 0)) {
        func_ov013_0222130c(arg0, 0);
        func_02016c80(arg0 + 0x2F4);
    }
}
