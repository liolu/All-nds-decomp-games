#include "m2c.h"

s32 func_ov005_02158bc0(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x1C);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x28);
            }
            break;
        case 1:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x20);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x2C);
            }
            break;
    }
    return var_r3;
}
