/* compiler: 1.2/b56 -O2,p */
#include "m2c.h"

void func_0205ed28(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 < 0x800U) {
        return;
    }
    do {
        var_r0 -= 0x800;
    } while (var_r0 >= 0x800U);
}
