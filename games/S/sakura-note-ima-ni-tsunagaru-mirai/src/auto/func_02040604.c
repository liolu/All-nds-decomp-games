#include "m2c.h"

M2C_UNK func_0201a2f4();                 /* extern */

void func_02040604(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC0) = arg1;
    func_0201a2f4(arg0 + 0x108, (u16) arg1);
}
