/* compiler: 2.0/sp1p5 */
#include "m2c.h"

M2C_UNK func_0204344c(); /* extern */

void func_020437c8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg1 & 0x80000000) {
        if (arg2 & 0x80000000) {
            func_0204344c(arg0, (arg1 & ~0x80000000) | 0x80000000, (arg2 & ~0x80000000) | 0x80000000, 0, 0, 0, -1, 1, 0xA0, arg3, 0);
            return;
        }
        func_0204344c(arg0, (arg1 & ~0x80000000) | 0x80000000, arg2, 0, 0, 0, -1, 1, 0xA0, arg3, 0);
        return;
    }
    if (arg2 & 0x80000000) {
        func_0204344c(arg0, arg1, (arg2 & ~0x80000000) | 0x80000000, 0, 0, 0, -1, 1, 0xA0, arg3, 0);
        return;
    }
    func_0204344c(arg0, arg1, arg2, 0, 0, 0, -1, 1, 0xA0, arg3, 0);
}
