#include "m2c.h"

M2C_UNK func_020679a0();  /* extern */

void func_0209396c(void *arg0, s32 arg1, s32 arg2) {
    func_020679a0(3, M2C_FIELD(arg0, s32 *, 0x28) + ((arg1 - 1) << 6), M2C_FIELD(arg0, s32 *, 0xC) + (arg2 << 6), 0x40);
}
