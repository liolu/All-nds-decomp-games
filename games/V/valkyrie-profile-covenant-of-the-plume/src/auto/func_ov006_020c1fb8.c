#include "m2c.h"

M2C_UNK func_02067800();            /* extern */

s32 func_ov006_020c1fb8(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 0x412) & 2)) {
        return 0;
    }
    func_02067800(1, 0);
    return 1;
}
