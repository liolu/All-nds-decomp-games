#include "m2c.h"

M2C_UNK func_0202ac98();             /* extern */

void func_0202faf8(void *arg0) {
    if ((u32) M2C_FIELD(arg0, u32 *, 0xC) >= 0x80U) {
        return;
    }
    func_0202ac98(arg0 + 4, 0x80);
}
