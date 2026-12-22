/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u16 func_0202a448();                   /* extern */

u16 func_0202a350(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u16 var_ip;

    var_ip = 0;
    switch (arg2) {                                 /* irregular */
        case 10:
            var_ip = M2C_FIELD((arg0 + (arg1 * 4) + (arg3 * 2)), u16 *, 0x6D4);
            break;
        case 0:
            var_ip = M2C_FIELD(((arg1 * 0xB6) + arg0 + (arg3 * 2)), u16 *, 0x6E0);
            break;
        case 3:
            var_ip = M2C_FIELD(((arg1 * 6) + arg0 + (arg3 * 2)), u16 *, 0x93E);
            break;
        case 6:
            var_ip = func_0202a448(arg0, arg1, arg3);
            break;
    }
    return var_ip;
}
