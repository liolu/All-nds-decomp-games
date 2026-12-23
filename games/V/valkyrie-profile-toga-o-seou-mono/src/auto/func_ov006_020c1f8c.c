#include "m2c.h"

M2C_UNK func_02067800();            /* extern */

s32 func_ov006_020c1f8c(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    if (!(M2C_FIELD(arg0, u16 *, 0x412) & 1)) {
        return 0;
    }
    func_02067800(arg1, arg2);
    return 1;
}
