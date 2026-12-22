#include "m2c.h"

M2C_UNK func_02012488();                     /* extern */

s32 func_0202b1d4(void *arg0, M2C_UNK arg1) {
    if (!(M2C_FIELD(arg0, s32 *, 0x10) & 0x10)) {
        return 0;
    }
    func_02012488(arg1);
    return 1;
}
