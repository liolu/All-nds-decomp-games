#include "m2c.h"

M2C_UNK func_0203e0f4();             /* extern */

void func_0203ec98(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0x1C) >= 0x100U) {
        return;
    }
    func_0203e0f4(arg0 + 0x14, 0x100);
}
