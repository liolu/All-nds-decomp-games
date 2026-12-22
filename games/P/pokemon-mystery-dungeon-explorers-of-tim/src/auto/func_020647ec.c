#include "m2c.h"

M2C_UNK func_02064fb0();                 /* extern */

void func_020647ec(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, u16 *, 0x10) = (u16) ((u8) M2C_FIELD(arg0, u16 *, 0x10) + (arg1 << 8));
    func_02064fb0(arg0, M2C_FIELD(arg0, u16 *, 0x10));
}
