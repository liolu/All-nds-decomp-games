#include "m2c.h"
extern "C" {
s32 func_0200daa8(...);
s32 func_0200e9a4(...);
s32 func_0200e9b8(...);
s32 func_020104e0(void) {
    s32 temp_r0;
    s32 temp_r4;

    if (func_0200daa8() == 0) {
        return (s32) (1);
    }
    temp_r0 = (s32) (func_0200e9a4());
    *(volatile s32 *) 0x04FFF200 = 0x10;
    temp_r4 = (s32) (*(volatile s32 *) 0x04FFF200);
    func_0200e9b8(temp_r0);
    if (temp_r4 != 0) {
        return (s32) (1);
    }
    return (s32) (0);
}
}
