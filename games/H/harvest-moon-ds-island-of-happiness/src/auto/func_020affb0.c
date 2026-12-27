#include "m2c.h"

s32 func_020b0070();                         /* extern */
s32 func_020b00cc();                         /* extern */
s32 func_020b017c();                         /* extern */
s32 func_020b0270();                         /* extern */
s32 func_020b0338();                         /* extern */
s32 func_020b0380();                         /* extern */

s32 func_020affb0(s32 arg0, M2C_UNK arg1) {
    switch (arg0) {                                 /* irregular */
        case 38:
            return func_020b0070(arg1) << 0xC;
        case 39:
            return func_020b00cc(arg1) << 0xC;
        case 40:
            return func_020b017c(arg1) << 0xC;
        case 41:
            return func_020b0270(arg1) << 0xC;
        case 3:
            return func_020b0338(arg1) << 0xC;
        case 4:
            return func_020b0380(arg1) << 0xC;
        default:
            return 0;
    }
}
