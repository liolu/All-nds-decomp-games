#include "m2c.h"

M2C_UNK func_ov002_0218f2b8();                      /* extern */

s32 func_ov002_02191264(void *arg0, s32 arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x28) != 0) {
        func_ov002_0218f2b8();
    }
    M2C_FIELD(arg0, s32 *, 0x28) = arg1;
    return M2C_FIELD(arg0, s32 *, 0x40);
}
