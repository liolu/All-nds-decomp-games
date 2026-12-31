/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020434a0();

void func_02043754(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 0x80000000) {
        func_020434a0(arg0, (arg1 & ~0x80000000) | 0x80000000, -1, 0, 0, 1, 0xA0, arg3, arg2);
        return;
    }
    func_020434a0(arg0, arg1, -1, 0, 0, 1, 0xA0, arg3, arg2);
}
