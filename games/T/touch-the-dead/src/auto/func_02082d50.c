/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

u16 func_02082d50(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    s32 var_r2;

    var_r1 = arg1;
    switch (arg2) {                                 /* irregular */
        case 0:
            break;
        case 1:
            var_r1 += M2C_FIELD(arg0, u16 *, 0);
            break;
        case 2:
            var_r1 += M2C_FIELD(arg0, s32 *, 4);
            break;
    }
    var_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (var_r1 <= var_r2) {
        if (var_r1 < 0) {
            var_r1 = 0;
        }
        var_r2 = var_r1;
    }
    M2C_FIELD(arg0, u16 *, 0) = (u16) var_r2;
    return M2C_FIELD(arg0, u16 *, 0);
}
