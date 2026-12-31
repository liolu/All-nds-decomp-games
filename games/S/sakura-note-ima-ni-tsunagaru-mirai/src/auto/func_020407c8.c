#include "m2c.h"

void func_02040814();
void func_020407c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02040814(arg0, arg1, arg2, arg3, arg4, 0x7FFF, 0x7FFF, 0x7FFF, 0x7FFF, 0x1F);
    M2C_FIELD(arg0, u16 *, 0x38) = (u16) (M2C_FIELD(arg0, u16 *, 0x38) & ~2);
}
