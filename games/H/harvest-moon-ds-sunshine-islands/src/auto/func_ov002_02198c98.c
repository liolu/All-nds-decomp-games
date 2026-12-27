#include "m2c.h"

M2C_UNK func_ov002_02199824();                      /* extern */

s32 func_ov002_02198c98(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x2C) != 0) {
        func_ov002_02199824();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = arg1;
    return M2C_FIELD(arg0, s32 *, 0x30);
}
