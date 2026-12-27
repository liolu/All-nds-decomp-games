#include "m2c.h"

extern void *data_ov006_0219503c;

void func_ov006_02184e90(s8 arg0) {
    s8 var_r1;

    M2C_FIELD(data_ov006_0219503c, s8 *, 0x1C) = arg0;
    if (arg0 == 2) {
        var_r1 = 4;
    } else {
        var_r1 = 6;
    }
    M2C_FIELD(data_ov006_0219503c, s8 *, 0x1D) = var_r1;
}
