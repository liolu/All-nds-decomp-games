#include "m2c.h"

M2C_UNK func_020023b4();                            /* extern */

void *func_020023ec(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    func_020023b4(arg0);
    return arg0;
}
