#include "m2c.h"

M2C_UNK func_ov002_020ce85c(); /* extern */
M2C_UNK func_ov002_020ce8e0(); /* extern */

void func_ov002_020cd738(void *arg0, M2C_UNK arg1) {
    if (M2C_FIELD(arg0, u16 *, 0xA2) == 5) {
        func_ov002_020ce8e0(arg0, arg1, 0xD);
        return;
    }
    func_ov002_020ce85c(arg0, arg1, 1, 0, 1);
}
