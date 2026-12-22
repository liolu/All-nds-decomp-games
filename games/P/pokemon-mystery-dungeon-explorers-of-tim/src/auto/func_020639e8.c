#include "m2c.h"

M2C_UNK func_02064fb0();                 /* extern */

void *func_020639e8(u8 *arg0, s32 arg1, s32 arg2, void *arg3) {
    func_02064fb0(arg3, (u16) ((M2C_FIELD(arg3, u16 *, 0x10) & ~0xFF) + *arg0));
    return arg0 + 1;
}
