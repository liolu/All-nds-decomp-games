#include "m2c.h"

M2C_UNK func_020895a0();                            /* extern */

void func_02088a34(void *arg0) {
    M2C_UNK (*temp_r1)(void *);

    func_020895a0();
    temp_r1 = M2C_FIELD(arg0, M2C_UNK(**)(void *), 0x18);
    if (temp_r1 == NULL) {
        return;
    }
    temp_r1(arg0 + 0x30);
}
