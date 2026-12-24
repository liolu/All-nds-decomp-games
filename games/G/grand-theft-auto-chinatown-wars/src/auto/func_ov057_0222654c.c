/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */

void func_ov057_0222654c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x33C) = (s32) (M2C_FIELD(arg0, s32 *, 0x33C) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x33C) == 3) {
        func_02016c80(arg0 + 0x350);
    }
}
