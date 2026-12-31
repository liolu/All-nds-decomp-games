/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02009348(s32 arg0, s32 arg1);

s32 func_020685c0(s32 arg0, s32 arg1) {
    s32 scaled;

    scaled = func_02009348(0xE0000, arg1);
    if (arg1 == arg0) {
        return 0;
    }
    if (arg0 == 0) {
        return -0xE0000;
    }
    return (s32) ((((s64) scaled * arg0) + 0x800) >> 12) - 0xE0000;
}
