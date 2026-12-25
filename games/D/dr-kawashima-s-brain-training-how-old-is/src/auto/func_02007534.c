/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_01ff8540(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_020071d4(s32 arg0, s32 arg1, u32 arg2, s32 arg3);

s32 func_02007534(s32 arg0, s32 arg1, s32 arg2, u32 arg3) {
    volatile u32 *p;
    u32 v;

    if (arg3 == 0) {
        return arg0;
    }
    func_020071d4(arg0, arg1, arg3, 0);
    p = (volatile u32 *) (0x040000B0 + (((arg0 * 3) + 2) * 4));
    do {
        v = *p & 0x80000000;
    } while (v != 0);
    func_01ff8540(arg0, arg1, arg2, (arg3 >> 1) | 0x80000000);
    do {
        v = *p & 0x80000000;
    } while (v != 0);
    return v;
}
