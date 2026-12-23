/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0201aedc(void *arg0, u32 arg1) {
    u32 var_r1;

    var_r1 = arg1;
    if (var_r1 > 0x1194U) {
        var_r1 = 0x1194;
    }
    M2C_FIELD(arg0, s16 *, 0xE4) = (s16) var_r1;
}
