#include "m2c.h"

M2C_UNK func_02064fb0();                 /* extern */

void func_0206480c(void *arg0, s32 arg1) {
    func_02064fb0(arg0, (u16) ((M2C_FIELD(arg0, u16 *, 0x10) & ~0xFF) + arg1));
}
