/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_020a16a8();             /* extern */

void func_020a2a78(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r5;
    void *temp_r0;

    temp_r5 = *arg0;
    temp_r0 = func_020a16a8(arg0 + 2, &sp0);
    if (0x40 & temp_r5) {
        func_020a16a8(temp_r0, &sp0);
    }
}
