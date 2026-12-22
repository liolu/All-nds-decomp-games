/* compiler: 1.2/base */
#include "m2c.h"

void *func_0204709c();             /* extern */

void func_02046e5c(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_0204709c(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_0204709c(temp_r0, &sp0);
}
