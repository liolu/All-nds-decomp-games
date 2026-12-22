#include "m2c.h"

M2C_UNK func_0207ffc4(); /* extern */

void *func_02080068(void *arg0) {
    M2C_UNK sp8;
    s32 sp4;
    s32 sp0;

    sp0 = arg0 + 0xC;
    sp4 = M2C_FIELD(arg0, s32 *, 0x10);
    func_0207ffc4(&sp8, arg0, &sp4, &sp0);
    return arg0;
}
