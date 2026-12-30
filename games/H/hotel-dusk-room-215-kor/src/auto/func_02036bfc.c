#include "m2c.h"

M2C_UNK func_02037224();                            /* extern */
M2C_UNK func_02068df8();                         /* extern */

void *func_02036bfc(void *arg0) {
    func_02037224();
    func_02068df8(arg0 + 0x864);
    M2C_FIELD(arg0, s32 *, 0x85C) = -1;
    return arg0;
}
