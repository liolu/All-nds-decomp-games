#include "m2c.h"

s32 func_ov004_0216d8e8(void *arg0, s32 arg1, s32 arg2) {
    s32 var_r3;

    var_r3 = 0;
    switch (arg1) {                                 /* irregular */
        case 0:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x4C);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x58);
            }
            break;
        case 1:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x50);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x5C);
            }
            break;
        case 2:
            if (arg2 == 0) {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x54);
            } else {
                var_r3 = M2C_FIELD(arg0, s32 *, 0x60);
            }
            break;
    }
    return var_r3;
}
