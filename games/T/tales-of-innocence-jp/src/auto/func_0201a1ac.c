/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201a1ac(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x80BEFBC4U) {
        var_r1 = 0x80BEFBC4;
    }
    M2C_FIELD(arg0, u32 *, 0x14F8) = var_r1;
}
