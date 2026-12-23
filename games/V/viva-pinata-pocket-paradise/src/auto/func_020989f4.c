/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020978b4();             /* extern */

void func_020989f4(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_020978b4(arg0 + 2, &sp0);
    if (0x40 & temp_r4) {
        func_020978b4(temp_r0, &sp0);
    }
}
