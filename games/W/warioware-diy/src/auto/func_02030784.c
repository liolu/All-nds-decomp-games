/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0202dee0();                    /* extern */

void func_02030784(s32 arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= 6) {
        return;
    }
    if (arg2 < 0) {
        return;
    }
    if (arg2 >= 6) {
        return;
    }
    func_0202dee0((arg1 * 6) + (arg0 + 0xE5B9), arg2);
}
