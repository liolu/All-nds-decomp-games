#include "m2c.h"

M2C_UNK func_02036d38();                            /* extern */
M2C_UNK func_02068200();                         /* extern */

void *func_02036704(void *arg0) {
    func_02036d38();
    func_02068200(arg0 + 0x864);
    M2C_FIELD(arg0, s32 *, 0x85C) = -1;
    return arg0;
}
