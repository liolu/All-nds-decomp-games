/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_ov013_022218e8();           /* extern */

void func_ov013_022218b4(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0x988) == 0) && (M2C_FIELD(arg0, s32 *, 0x98C) == 0) && (M2C_FIELD(arg0, u8 *, 0x990) == 0)) {
        func_ov013_022218e8(arg0, 0);
        func_02016c80(arg0 + 0x9B8);
    }
}
