/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020cb840(void *arg0, s32 arg1) {
    u8 var_r2;

    var_r2 = M2C_FIELD(arg0, u8 *, 0);
    if (arg1 == 0) {
        var_r2 = M2C_FIELD(arg0, u8 *, 1);
    }
    M2C_FIELD(*M2C_FIELD((arg0 + (var_r2 * 4)), void ***, 0x14), M2C_UNK(**)(),
              0x14)(M2C_FIELD((arg0 + (var_r2 * 4)), void ***, 0x14));
}
