/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_02043558();

void func_02043ba0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    if (arg1 & 0x80000000) {
        func_02043558(arg0, (arg1 & ~0x80000000) | 0x80000000, arg2, 0, 1, arg3, arg4);
        return;
    }
    func_02043558(arg0, arg1, arg2, 0, 1, arg3, arg4);
}
