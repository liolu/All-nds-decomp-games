#include "m2c.h"

s32 func_02096f28();                                /* extern */
s32 func_02096ff4();                         /* extern */
s32 func_020970a0();                         /* extern */

void func_02096edc(void) {
    if (func_02096f28() != 0) {
        return;
    }
    if (func_02096ff4(0) != 0) {
        return;
    }
    if (func_020970a0(0) != 0) {
        return;
    }
    if (func_02096ff4(1) != 0) {
        return;
    }
    func_020970a0(1);
}
