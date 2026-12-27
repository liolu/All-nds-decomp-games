#include "m2c.h"

M2C_UNK func_0203e0f4();             /* extern */

void func_02044678(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) >= 0x80U) {
        return;
    }
    func_0203e0f4(arg0 + 4, 0x80);
}
