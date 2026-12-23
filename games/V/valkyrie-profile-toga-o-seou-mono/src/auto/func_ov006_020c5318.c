#include "m2c.h"

void func_ov006_020c5318(void *arg0, s8 arg1) {
    s8 var_r1;

    M2C_FIELD(M2C_FIELD(arg0, void **, 0x37C), s8 *, 0x118) = arg1;
    if (arg1 != 1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x378), s8 *, 0xE4) = var_r1;
}
