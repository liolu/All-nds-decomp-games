#include "m2c.h"

s32 func_02080964(s32 arg0, u32 arg1, u32 arg2) {
    s32 var_r0;
    s32 var_r3;

    var_r3 = 0;
    switch (arg0) {                                 /* irregular */
        case 0x10:
            if (arg1 == arg2) {
                var_r3 = 1;
            }
            break;
        case 0x60:
            if (arg1 < arg2) {
                var_r3 = 1;
            }
            break;
        case 0x61:
            if (arg1 <= arg2) {
                var_r3 = 1;
            }
            break;
        case 0x70:
            if (arg1 > arg2) {
                var_r3 = 1;
            }
            break;
        case 0x71:
            if (arg1 >= arg2) {
                var_r3 = 1;
            }
            break;
        case 0xA0:
            var_r0 = 1;
            if (!(arg1 & (1 << arg2))) {
                var_r0 = 0;
            }
            var_r3 = var_r0;
            break;
    }
    return var_r3;
}
