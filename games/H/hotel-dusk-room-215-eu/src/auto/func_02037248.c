#include "m2c.h"

M2C_UNK func_02037870();                            /* extern */
M2C_UNK func_02069138();                         /* extern */

void *func_02037248(void *arg0) {
    func_02037870();
    func_02069138(arg0 + 0x864);
    M2C_FIELD(arg0, s32 *, 0x85C) = -1;
    return arg0;
}
