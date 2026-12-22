#include "m2c.h"

M2C_UNK func_02086680();                            /* extern */
M2C_UNK func_020a8888();                            /* extern */
M2C_UNK func_020c7fe4();                            /* extern */

void func_020cfbdc(u32 arg0) {
    if ((arg0 >= 0xE1U) && (arg0 < 0x1A9U)) {
        func_020c7fe4();
        return;
    }
    func_020a8888();
    func_02086680();
}
