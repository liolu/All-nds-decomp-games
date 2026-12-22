/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020dbe78(s32 arg0) {
    s32 var_r1;

    var_r1 = 5;
    switch (arg0) {                                 /* irregular */
        case 0x0:
            var_r1 = 0;
            break;
        case 0x40000:
            var_r1 = 8;
            break;
        case 0x8000:
        case 0x4000:
            var_r1 = 5;
            break;
        case 0x10000:
            var_r1 = 6;
            break;
        case 0x20000:
        case 0x18000:
        case 0x14000:
            var_r1 = 7;
            break;
    }
    return var_r1;
}
