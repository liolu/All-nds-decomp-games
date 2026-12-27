#include "m2c.h"

M2C_UNK func_0202ac98();             /* extern */

void func_0202bbd4(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) >= 0x100U) {
        return;
    }
    func_0202ac98(arg0 + 0x14, 0x100);
}
