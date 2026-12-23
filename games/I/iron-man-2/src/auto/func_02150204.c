/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02150204(s32 *arg0, s32 arg1, s32 arg2) {
    if (arg2 >= 0x3E8) {
        *arg0 = 6;
        return;
    }
    if (arg2 >= 0x320) {
        *arg0 = 5;
        return;
    }
    if (arg2 >= (s32) (0x3E8U >> 1)) {
        *arg0 = 4;
        return;
    }
    if (arg2 >= 0xC8) {
        *arg0 = 3;
        return;
    }
    *arg0 = 2;
}
