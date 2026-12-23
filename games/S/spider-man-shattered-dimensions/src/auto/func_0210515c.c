/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

void *func_02103e34();             /* extern */

void func_0210515c(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r5;
    void *temp_r0;

    temp_r5 = *arg0;
    temp_r0 = func_02103e34(arg0 + 2, &sp0);
    if (0x40 & temp_r5) {
        func_02103e34(temp_r0, &sp0);
    }
}
