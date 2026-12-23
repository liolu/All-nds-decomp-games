/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern void *data_021118a4;

void func_0205adc0(void *arg0) {
    s32 var_r3;
    void *var_r4;

    var_r3                       = 0;
    data_021118a4                = arg0;
    M2C_FIELD(arg0, s32 *, 0)    = 0;
    M2C_FIELD(arg0, s32 *, 0xA4) = 0;
    var_r4                       = arg0;
    do {
        M2C_FIELD((arg0 + var_r3), s8 *, 0x84) = 0;
        M2C_FIELD(var_r4, s32 *, 4)            = 0;
        var_r3 += 1;
        var_r4 += 4;
    } while (var_r3 < 0x20);
}
