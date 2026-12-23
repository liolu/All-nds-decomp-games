#include "m2c.h"

M2C_UNK func_02067800();            /* extern */

s32 func_ov006_020c1fe4(void *arg0) {
    if (!(M2C_FIELD(arg0, u16 *, 0x412) & 0x400)) {
        return 0;
    }
    func_02067800(0, 1);
    return 1;
}
