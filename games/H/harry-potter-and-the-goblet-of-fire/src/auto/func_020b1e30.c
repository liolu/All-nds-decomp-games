/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

void func_020b1e30(u8 *arg0, u32 arg1, u32 arg2) {
    u8 temp_r3;

    temp_r3 = *arg0;
    if ((u32) temp_r3 < arg1) {
        *arg0 = (u8) arg1;
        return;
    }
    if ((u32) temp_r3 > arg2) {
        *arg0 = (u8) arg2;
    }
}
