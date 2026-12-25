/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_020079f0(s32 arg0, u32 arg1, u32 arg2);

s32 func_0208e2f8(u8 *arg0, u32 arg1, u32 arg2) {
    u32 r3;
    u32 r4;
    u32 r2;
    volatile s32 zero;

    r3 = *(u32 *) (arg0 + 4);
    r4 = (r3 - arg1) & ~(arg2 - 1);
    if (r4 < *(u32 *) arg0) {
        return 0;
    }
    r2 = r3 - r4;
    if ((u16) (*(s32 *) (arg0 - 4) & 0xFF) & 1) {
        zero = 0;
        func_020079f0(zero, r4, r2);
    }
    *(u32 *) (arg0 + 4) = r4;
    return (s32) r4;
}
