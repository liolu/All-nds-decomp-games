#include "m2c.h"

void *func_020873a8();             /* extern */

void func_02088d28(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_020873a8(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_020873a8(temp_r0, &sp0);
}
