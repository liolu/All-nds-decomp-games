/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02036b4c(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    switch (arg1) {
    case 0x00000000:
        *arg2 = 0x8;
        *arg3 = 0x8;
        break;
    case (s32) 0x40000000:
        *arg2 = 0x10;
        *arg3 = 0x10;
        break;
    case (s32) 0x80000000:
        *arg2 = 0x20;
        *arg3 = 0x20;
        break;
    case (s32) 0xC0000000:
        *arg2 = 0x40;
        *arg3 = 0x40;
        break;
    case 0x00004000:
        *arg2 = 0x10;
        *arg3 = 0x8;
        break;
    case (s32) 0x40004000:
        *arg2 = 0x20;
        *arg3 = 0x8;
        break;
    case (s32) 0x80004000:
        *arg2 = 0x20;
        *arg3 = 0x10;
        break;
    case (s32) 0xC0004000:
        *arg2 = 0x40;
        *arg3 = 0x20;
        break;
    case 0x00008000:
        *arg2 = 0x8;
        *arg3 = 0x10;
        break;
    case (s32) 0x40008000:
        *arg2 = 0x8;
        *arg3 = 0x20;
        break;
    case (s32) 0x80008000:
        *arg2 = 0x10;
        *arg3 = 0x20;
        break;
    case (s32) 0xC0008000:
        *arg2 = 0x20;
        *arg3 = 0x40;
        break;
    default:
        break;
    }
    return 1;
}
