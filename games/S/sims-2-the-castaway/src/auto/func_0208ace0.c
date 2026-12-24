#include "m2c.h"

M2C_UNK func_01ff97bc(s32);                         /* extern */

void func_0208ace0(void *arg0) {
    func_01ff97bc(arg0 + 0x20);
    M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (M2C_FIELD(arg0, u16 *, 0x3C) | 2);
}
