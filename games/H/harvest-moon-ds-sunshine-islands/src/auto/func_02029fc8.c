#include "m2c.h"

M2C_UNK func_0202ac98();             /* extern */

void func_02029fc8(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) >= 0x200U) {
        return;
    }
    func_0202ac98(arg0 + 0x14, 0x200);
}
