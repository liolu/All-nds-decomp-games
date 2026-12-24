#include "m2c.h"
extern "C" {
void func_02094cd8(...);
s32 func_02094b38(s32 arg0, s32 arg1, s32 arg2) {
    func_02094cd8(arg0, arg1, arg2);
    return (s32) (M2C_FIELD((((arg1 * 0xA0) + arg0) + ((arg2 - 2) * 0x50)), s32 *, 0x44));
}
}
