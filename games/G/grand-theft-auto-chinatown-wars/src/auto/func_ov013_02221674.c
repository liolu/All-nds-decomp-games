/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov013_022216a8();           /* extern */

void func_ov013_02221674(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xC58) == 0) && (M2C_FIELD(arg0, s32 *, 0xC5C) == 0) && (M2C_FIELD(arg0, u8 *, 0xC64) == 0)) {
        func_ov013_022216a8(arg0, 0);
        func_02016c80(arg0 + 0xC88);
    }
}
