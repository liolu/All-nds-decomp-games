#include "m2c.h"

s32 func_020678ac(s32 arg0) {
    s32 var_r2;

    var_r2 = 4;
    switch (arg0) {                                 /* irregular */
        case 0xAABA8051:
            var_r2 = 3;
            break;
        case 0x4089A7C6:
            var_r2 = 1;
            break;
        case 0x61AADAD6:
            var_r2 = 2;
            break;
        case 0xE2508EE:
            var_r2 = 0;
            break;
    }
    return var_r2;
}
