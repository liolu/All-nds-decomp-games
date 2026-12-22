/* compiler: 2.0/base */
#include "m2c.h"

void *func_020e33a4();             /* extern */

void func_020e4de8(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_020e33a4(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_020e33a4(temp_r0, &sp0);
}
