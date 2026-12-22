/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202e5d4();       /* extern */

void func_02031070(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 0xF) {
        return;
    }
    func_0202e5d4((arg1 * 0x88) + (arg0 + 0xB104), arg2, arg3);
}
