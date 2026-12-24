/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_02147d0c();             /* extern */

void func_02148e54(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_02147d0c(arg0 + 2, &sp0);
    if (0x40 & temp_r4) {
        func_02147d0c(temp_r0, &sp0);
    }
}
