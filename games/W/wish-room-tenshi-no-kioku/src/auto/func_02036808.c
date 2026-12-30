#include "m2c.h"

M2C_UNK func_02036e20();                            /* extern */
M2C_UNK func_02068698();                         /* extern */

void *func_02036808(void *arg0) {
    func_02036e20();
    func_02068698(arg0 + 0x864);
    M2C_FIELD(arg0, s32 *, 0x85C) = -1;
    return arg0;
}
