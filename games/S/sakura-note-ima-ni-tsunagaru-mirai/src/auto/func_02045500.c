/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02045500(s32 arg0, s32 arg1, u32 arg2) {
    switch (arg2) {
    case 0:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x124);
    case 1:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x128);
    case 2:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x12C);
    case 3:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x130);
    case 4:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x134);
    case 5:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x138);
    case 6:
        return *(s32 *) ((u8 *) arg0 + arg1 * 0x1C + 0x120);
    default:
        return -1;
    }
}
