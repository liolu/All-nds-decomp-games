#include "m2c.h"

M2C_UNK func_020a8948();                            /* extern */
M2C_UNK func_020c8020();                            /* extern */

void func_020cfbb0(u32 arg0) {
    if ((arg0 >= 0xE1U) && (arg0 < 0x1A9U)) {
        func_020c8020();
        return;
    }
    func_020a8948();
}
