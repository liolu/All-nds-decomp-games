/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov012_02221e6c();                      /* extern */

s32 func_ov012_02221e4c(void *arg0) {
    func_ov012_02221e6c();
    if (M2C_FIELD(arg0, s32 *, 0x590) == (M2C_FIELD(arg0, s32 *, 0x4C) + M2C_FIELD(arg0, s32 *, 0x48))) {
        return 1;
    }
    return 0;
}
