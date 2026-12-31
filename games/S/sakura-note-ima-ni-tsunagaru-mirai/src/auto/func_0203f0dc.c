#include "m2c.h"

void func_0203e554();
void func_0203f0dc(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5) {
    func_0203e554(arg0, arg1, arg2, arg3, arg4, arg5);
    M2C_FIELD(arg0, s16 *, 0xFC) = (s16) arg2;
    M2C_FIELD(arg0, s16 *, 0x104) = (s16) arg3;
}
