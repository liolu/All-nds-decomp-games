/* compiler: 2.0/sp1p5 */
#include "m2c.h"

void func_020743e4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    *(s32 *) ((u8 *) arg0 + 0x28) = arg1;
    *(s32 *) ((u8 *) arg0 + 0x30) = arg2;
    *(s32 *) ((u8 *) arg0 + 0x34) = arg4;
    *(s32 *) ((u8 *) arg0 + 0x2C) = 3;
    switch (*(s32 *) ((u8 *) arg0 + 0x30)) {
    case 0:
        *(s32 *) ((u8 *) arg0 + 0x44) = arg3;
        return;
    case 1:
        *(s32 *) ((u8 *) arg0 + 0x54) = arg3;
        return;
    case 0x8000:
    default:
        *(s32 *) ((u8 *) arg0 + 0x44) = arg3;
        *(s32 *) ((u8 *) arg0 + 0x54) = arg3;
        return;
    }
}
