#include "m2c.h"

void func_020a2448(void *arg0) {
    M2C_UNK (*temp_r0)();

    temp_r0 = M2C_FIELD(arg0, M2C_UNK(**)(), 0x40);
    if (temp_r0 == NULL) {
        return;
    }
    temp_r0();
}
