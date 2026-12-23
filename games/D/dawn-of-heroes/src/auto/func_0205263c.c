/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_020514fc();             /* extern */

void func_0205263c(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_020514fc(arg0 + 2, &sp0);
    if (0x40 & temp_r4) {
        func_020514fc(temp_r0, &sp0);
    }
}
