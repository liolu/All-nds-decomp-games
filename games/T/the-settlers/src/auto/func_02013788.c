#include "m2c.h"

void *func_02011d48();             /* extern */

void func_02013788(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_02011d48(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_02011d48(temp_r0, &sp0);
}
