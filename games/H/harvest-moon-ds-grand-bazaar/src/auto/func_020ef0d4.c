#include "m2c.h"

s32 func_020ee198();                         /* extern */
s32 func_020eef74();                             /* extern */

s32 func_020ef0d4(void) {
    if (func_020eef74(func_020ee198(1) + 0xA) == 1) {
        return 0x12;
    }
    return 0x11;
}
