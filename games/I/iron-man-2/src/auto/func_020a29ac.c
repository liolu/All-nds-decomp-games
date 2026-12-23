/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a29ac(void *arg0) {
    s32 var_r2;
    u8 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x140);
    var_r2  = 0;
    switch (temp_r0) {                              /* irregular */
        case 0:
            var_r2 = 0x32;
            break;
        case 1:
            var_r2 = 0x32;
            break;
        case 2:
            var_r2 = 0x32;
            break;
    }
    return var_r2;
}
