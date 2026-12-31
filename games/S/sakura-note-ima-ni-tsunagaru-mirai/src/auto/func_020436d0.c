/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_0204344c();

void func_020436d0(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 & 0x80000000) {
        func_0204344c(arg0, (arg1 & ~0x80000000) | 0x80000000, -1, 0, 0, 0, -1, 1, 0xA0, arg2, 0);
        return;
    }
    func_0204344c(arg0, arg1, -1, 0, 0, 0, -1, 1, 0xA0, arg2, 0);
}
