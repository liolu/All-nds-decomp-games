/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02007070(s32 a, s32 b, s32 c, s32 d);
void func_01ff81e4(s32 a, s32 b, u32 c, u32 d);

void func_01ff831c(s32 arg0, s32 arg1, s32 arg2) {
    volatile u32 *status;
    u32 chunk;
    u32 n;

    if (arg2 == 0) {
        return;
    }
    func_02007070(arg0, arg1, arg2, 0);
    status = (volatile u32 *) (0x04000000 + (arg0 * 3 + 2) * 4 + 0xB0);
    while ((*status & 0x80000000) != 0) {
    }
    n = arg2;
    while (n != 0) {
        chunk = (n > 0x1D8) ? 0x1D8 : n;
        func_01ff81e4(arg0, arg1, 0x04000400, 0x84400000 | (chunk >> 2));
        n -= chunk;
        arg1 += chunk;
    }
    while ((*status & 0x80000000) != 0) {
    }
}
