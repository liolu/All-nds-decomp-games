/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_0202f6a8(s32 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;

    temp_r3 = *arg0;
    if (temp_r3 < arg1) {
        *arg0 = arg1;
        return;
    }
    if (temp_r3 > arg2) {
        *arg0 = arg2;
    }
}
