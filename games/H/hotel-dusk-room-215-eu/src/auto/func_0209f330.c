#include "m2c.h"

M2C_UNK func_020d25cc();             /* extern */

void func_0209f330(s32 arg0, void *arg1, void *arg2, M2C_UNK arg3) {
    func_020d25cc(arg2, arg3);
    M2C_FIELD(arg2, s32 *, 0x20) = (s32) M2C_FIELD(arg1, s32 *, 0x70);
    M2C_FIELD(arg2, s32 *, 0x24) = (s32) M2C_FIELD(arg1, s32 *, 0x74);
    M2C_FIELD(arg2, s32 *, 0x28) = (s32) M2C_FIELD(arg1, s32 *, 0x78);
    M2C_FIELD(arg2, s32 *, 0x2C) = 0;
}
