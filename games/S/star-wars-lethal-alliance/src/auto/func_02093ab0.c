#include "m2c.h"

M2C_UNK func_02067c14();       /* extern */

void func_02093ab0(void *arg0, s32 arg1) {
    func_02067c14(0, M2C_FIELD(arg0, s32 *, 0xC) + (arg1 << 6), 0x40);
}
