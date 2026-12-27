#include "m2c.h"

s32 func_020a2ea8(void *arg0, s32 arg1) {
    s32 var_r2;

    var_r2 = 0;
    switch (arg1) {                                 /* irregular */
        case 2:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x6C);
            break;
        case 0:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x34);
            break;
        case 1:
            var_r2 = M2C_FIELD(arg0, s32 *, 0x68);
            break;
    }
    return var_r2;
}
