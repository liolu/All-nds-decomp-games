/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_0202d690();           /* extern */
s32 func_0202dcec();           /* extern */

s32 func_0202e504(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (func_0202dcec(func_0202d690((arg3 * 0xC) + ((arg2 * 0x78) + ((arg1 * 0x2D0) + arg0) + 0x30), 0x44, 2), 0, 2) != 0) {
        return 1;
    }
    return 0;
}
