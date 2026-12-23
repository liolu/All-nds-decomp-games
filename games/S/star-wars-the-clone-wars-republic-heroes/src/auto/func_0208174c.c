/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208174c(void *arg0, s32 arg1) {
    s32 temp_r2;
    s32 var_r3;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x10);
    var_r3  = 0;
    switch (temp_r2) {                              /* irregular */
        case 2:
            var_r3 = M2C_FIELD(arg0, s32 *, 0) - arg1;
            break;
        case 0:
            var_r3 = arg1;
            break;
        case 1:
            var_r3 = arg1 + ((s32) M2C_FIELD(arg0, s32 *, 0) >> 1);
            break;
    }
    return var_r3;
}
