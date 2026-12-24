#include "m2c.h"

M2C_UNK func_01ff9838(s32);                         /* extern */

void func_0208ad00(void *arg0) {
    func_01ff9838(arg0 + 0x20);
    M2C_FIELD(arg0, u16 *, 0x3C) = (u16) (M2C_FIELD(arg0, u16 *, 0x3C) & ~2);
}
