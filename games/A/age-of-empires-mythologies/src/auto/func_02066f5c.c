/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02066f8c();       /* extern */

s32 func_02066f5c(void *arg0) {
    func_02066f8c(arg0, M2C_FIELD(arg0, s32 *, 0xE0), 0, 0);
    return M2C_FIELD(arg0, s32 *, 0xDC) +
           (M2C_FIELD(arg0, s32 *, 0xD8) + (M2C_FIELD(arg0, s32 *, 0xD0) + M2C_FIELD(arg0, s32 *, 0xD4)));
}
