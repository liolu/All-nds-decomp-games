#include "m2c.h"

M2C_UNK func_020392e0();             /* extern */

void func_02038d44(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x28) << 0x17) >> 0x1F) == 0) {
        return;
    }
    func_020392e0(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (M2C_FIELD(arg0, s32 *, 0x28) & ~0x100);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) M2C_FIELD(arg0, s32 *, 0x74);
}
