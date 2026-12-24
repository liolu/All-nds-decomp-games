#include "m2c.h"

M2C_UNK func_020a5424(void *, void *, M2C_UNK);     /* extern */

s32 func_020a5134(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, s32 *, 0x18) & 2) {
        return 0;
    }
    if (!(M2C_FIELD(arg0, s32 *, 0x4C) & 1)) {
        return 0;
    }
    func_020a5424(arg0, arg0 + 0x24, arg1);
    return 1;
}
