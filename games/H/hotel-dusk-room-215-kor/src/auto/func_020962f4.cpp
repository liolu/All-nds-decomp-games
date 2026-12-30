#include "m2c.h"
extern "C" {
void func_02096494(...);
s32 func_020962f4(s32 arg0, s32 arg1, s32 arg2) {
    func_02096494(arg0, arg1, arg2);
    return (s32) (M2C_FIELD((((arg1 * 0xA0) + arg0) + ((arg2 - 2) * 0x50)), s32 *, 0x44));
}
}
