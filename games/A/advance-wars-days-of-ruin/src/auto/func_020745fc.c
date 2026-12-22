#include "m2c.h"

void *func_02072bac();             /* extern */

void func_020745fc(u8 *arg0) {
    M2C_UNK sp0;
    u8 temp_r4;
    void *temp_r0;

    temp_r4 = *arg0;
    temp_r0 = func_02072bac(arg0 + 2, &sp0);
    if (!(temp_r4 & 0x40)) {
        return;
    }
    func_02072bac(temp_r0, &sp0);
}
