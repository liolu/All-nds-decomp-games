/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02020d9c(void *arg0, u32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {
        case 0:
            var_r2 = 1;
            break;
        case 1:
            var_r2 = 2;
            break;
        case 2:
            var_r2 = 5;
            break;
        case 3:
            var_r2 = 3;
            break;
        case 4:
            var_r2 = 4;
            break;
        case 5:
            var_r2 = 6;
            break;
    }
    return *M2C_FIELD((M2C_FIELD(M2C_FIELD(arg0, void **, 0x640), s32 *, 0xC) + (0xC * var_r2)), s32 **, 8);
}
